# WiFi Coffee Scale

[English](README.md) | **Tiếng Việt**

Cân cà phê tự làm dựa trên **ESP32-S3** và module khuếch đại load cell **HX711**. ESP32 tự phát một mạng WiFi riêng và phục vụ luôn trang web, nên bạn chỉ cần mở trên điện thoại, máy tính bảng hay laptop để theo dõi lần pha theo thời gian thực. Không cần internet, không cần cloud, không cần cài app.

```
Load cell ──► HX711 ──► ESP32-S3 ──► WiFi (tự phát) ──► Web UI
```

## Tính năng

- **Cân nặng trực tiếp** 10 lần/giây, có lọc nhiễu và hiển thị ổn định.
- **Chế độ Pour over**: các công thức đã công bố (Kasuya 4:6, Hoffmann V60, Kalita Wave, 4:6 đá và nhiều hơn) cùng trình chỉnh sửa profile tuỳ chỉnh, timeline các lần rót, đồng hồ, lưu lượng (g/s) và đồ thị trực tiếp.
- **Chế độ Espresso**: đặt dose và tỷ lệ, bấm giờ từ giọt đầu tiên, cảnh báo dừng, lịch sử shot.
- **Hiệu chỉnh ngay trên thiết bị** từ web hoặc Serial. Hệ số được lưu vào flash.
- **Tự tare** sau khi cấp nguồn, kèm nút tare một chạm.
- **Phát hiện lỗi** HX711 mất kết nối hoặc tín hiệu rác, hiển thị cảnh báo trên UI.
- **Hoàn toàn offline**: trang web nằm sẵn trong firmware, không dùng CDN hay thư viện ngoài.

> Giao diện web có **tiếng Anh** và **tiếng Việt**. Chọn ngôn ngữ bằng nút hình quả địa cầu ở cuối màn hình chính. Lựa chọn được ghi nhớ, và lần truy cập đầu tiên sẽ theo ngôn ngữ của trình duyệt.

## Linh kiện

| Linh kiện | Ghi chú |
|---|---|
| Board ESP32-S3 | Phát triển trên module N16R8 (flash 16 MB, PSRAM 8 MB), nhưng board ESP32-S3 nào cũng nên chạy được |
| Module HX711 | ADC 24-bit cho load cell |
| Load cell | Load cell cầu 4 dây (loại thanh nhôm, ví dụ tháo từ cân bếp mini) |
| Tụ điện (nên có) | 100 nF + 10 µF đặt sát chân VCC của HX711 để nguồn sạch hơn |
| Cáp USB-C | Cấp nguồn và nạp firmware |

## Sơ đồ đấu dây

![Sơ đồ đấu dây](docs/wiring.svg)

**HX711 với ESP32-S3**

| HX711 | ESP32-S3 |
|---|---|
| VCC | 3V3 |
| GND | GND |
| DT / DOUT | GPIO4 |
| SCK / CLK | GPIO5 |

**Load cell với HX711**

| Dây load cell | Chân HX711 |
|---|---|
| Đỏ | E+ |
| Đen | E− |
| Trắng | A+ |
| Xanh lá | A− |

Lưu ý:

- Màu dây khác nhau tùy loại load cell. Cặp đỏ/đen thường là cấp nguồn (E+/E−), trắng/xanh là tín hiệu (A+/A−). Nếu có datasheet thì kiểm tra lại.
- Nếu raw **giảm** khi tăng tải, có thể đảo A+ và A−. Việc này không bắt buộc vì bước hiệu chỉnh xử lý được cả hai chiều.
- Không điều khiển GPIO4 (DT) làm output, vì HX711 là bên điều khiển đường này.
- Cố định load cell thật chắc. Khung bị võng sẽ gây trôi số.

## Bắt đầu

### 1. Build và nạp firmware

Cài [PlatformIO](https://platformio.org/) (extension VS Code hoặc `pip install platformio`), clone repo rồi chạy:

```bash
pio run -e usb -t upload      # board cắm cổng USB native
pio run -e esp32s3 -t upload  # board cắm cổng UART (CH340/CH343)
```

| Environment | Serial qua | WiFi + web UI |
|---|---|---|
| `usb` | cổng USB native | có |
| `esp32s3` | cổng UART | có |
| `nowifi_usb` | cổng USB native | không (chỉ cảm biến) |
| `nowifi` | cổng UART | không (chỉ cảm biến) |

Mẹo:

- Hầu hết board ESP32-S3 có hai cổng USB-C. Nếu cổng UART cho giá trị rác (`0`, `-1`, `1048575`...), hãy thử cổng USB native.
- Đóng Serial Monitor trước khi upload, vì một cổng chỉ một chương trình dùng được.
- Nếu upload lỗi, giữ nút **BOOT**, nhấn **RESET**, rồi thả **BOOT** để vào chế độ download.
- File nguồn của trang web là `web/index.html`. `src/web_ui.h` được sinh tự động từ file này mỗi lần build.

### 2. Kết nối và cân

1. Cấp nguồn cho board. Board phát WiFi tên **`WifiScale`**, mật khẩu **`12345678`**.
2. Kết nối WiFi đó từ điện thoại hoặc laptop (không có internet là bình thường).
3. Mở trình duyệt vào **http://scale.local/**. Nếu thiết bị không phân giải được tên `.local` (một số máy Android và hệ điều hành cũ), dùng **http://192.168.4.1/**. Hãy gõ địa chỉ thủ công, vì cửa sổ captive portal trên điện thoại chỉ là trình duyệt hạn chế.

Đổi tên mạng, mật khẩu hoặc tên mDNS bằng `WIFI_AP_SSID`, `WIFI_AP_PASS` và `WIFI_MDNS_HOST` trong `src/web_app.h`. Hãy đổi mật khẩu mặc định trước khi chia sẻ sản phẩm của bạn.

### 3. Hiệu chỉnh

Firmware có sẵn hệ số mặc định đo trên load cell của tác giả. **Bạn phải hiệu chỉnh lại cho load cell của mình.** Dùng vật có khối lượng đã biết (quả cân chuẩn, hoặc vật đã cân bằng cân đáng tin). Vật càng nặng càng tốt, lý tưởng là gần với khối lượng bạn sẽ cân.

1. Để cân trống.
2. Trên web, mở **Hiệu chỉnh cân**, nhập khối lượng đã biết (gram) và bấm **Start**.
3. Board lấy mốc 0 khi cân trống (khoảng 1 giây), rồi yêu cầu đặt vật lên.
4. Đặt vật lên và giữ yên. Sau khoảng 1,5 giây tín hiệu ổn định, hệ số được tính, lưu vào flash và cân tự về 0.
5. Nếu 30 giây không thấy vật ổn định thì báo hết thời gian. Hãy thử lại.

Cũng làm được qua Serial: gửi `w113` (vật 113 g) rồi Enter.

Hệ số được giữ sau khi tắt nguồn. Hãy hiệu chỉnh lại nếu đổi load cell hoặc đổi chỗ A+/A−.

## Dùng web UI

Trang chủ có ba ô:

- **Pour over**: chọn profile ở nút Profile, nhập lượng cà phê và tỷ lệ nước, rồi bấm Start (hoặc bật tự động bắt đầu, kích hoạt khi khối lượng vượt 10 g). Timeline được tô dần theo tiến trình, đồ thị hiển thị khối lượng và lưu lượng.
- **Espresso**: đặt dose, tỷ lệ và thời gian mục tiêu. Đồng hồ chạy từ giọt đầu tiên, có cảnh báo khi cần dừng, và lưu 8 shot gần nhất để so sánh.
- **Hiệu chỉnh cân**: như trên.

Nút lớn **Reset về 0** dùng để tare. Hãy đặt phễu hoặc cốc lên trước rồi mới tare. **Chạm đúp** nhanh vào cân (nhấn nhẹ hai lần lên mặt cân) cũng sẽ tare; bị bỏ qua khi đang pha và có thể tắt ở trang Hiệu chỉnh. Cài đặt được lưu trong localStorage của trình duyệt.

Có thể xem thử UI không cần phần cứng: chạy `python3 scripts/gen_ui.py` rồi mở `web/preview.html`, dùng cân giả lập.

## Serial

Mở monitor ở **115200 baud**:

```bash
pio device monitor
```

| Lệnh | Tác dụng |
|---|---|
| `r` | Đọc raw một lần |
| `s` / `p` | Bật / tắt log Serial liên tục (cảm biến vẫn lấy mẫu cho web UI) |
| `t` | Tare (trung bình 10 mẫu, timeout 3 s) |
| `w<gram>` + Enter | Hiệu chỉnh với vật đã biết, ví dụ `w113` |
| `d` | Chẩn đoán dây (kiểm tra DT và SCK có tới chip không) |
| `i` | Thông tin HX711 (hệ số, tare, trạng thái tín hiệu) |
| `h` | Trợ giúp |

Log mẫu:

```text
[BOOT] ESP32-S3 started
[HX711] Initializing...
[WIFI] AP "WifiScale" started, open http://192.168.4.1/
[WIFI] mDNS: http://scale.local/
[HX711] Connected
[SENSOR] READY
[RAW] 95850 | ready=1 min=95850 max=96551 delta=701 ok=52 notready=0 net=-6386 g=-9.10
```

Các trường: `raw`, `min`/`max` trong cửa sổ 5 giây, `delta` (max − min, chỉ báo nhiễu nhanh), số lần đọc thành công (`ok`), số lần HX711 not ready (`notready`), `net` (raw − tare) và `g` (gram, khi đã tare và hiệu chỉnh).

## Xử lý lỗi

| Triệu chứng | Nguyên nhân thường gặp |
|---|---|
| `[ERROR] HX711 not ready` lặp lại | Sai chân DOUT/SCK, thiếu VCC/GND, dây lỏng |
| Raw luôn là `0`, `-1`, `1048575`, `8388607` hoặc UI báo "tín hiệu không hợp lệ" | DT/SCK/VCC lỏng hoặc hàn chưa chắc. Thử cổng USB native. `is_ready()` một mình không phát hiện được lỗi này |
| `delta` lớn, nhảy loạn | Dây dài/lỏng, nguồn nhiễu, rung, load cell chưa cố định chắc |
| Raw không đổi khi đặt vật | Nối load cell sai cặp dây (E với A) |
| Tare timeout | HX711 không ready hoặc tín hiệu rác trong 3 s |
| Calibration timeout | Vật quá nhẹ, đang di chuyển, hoặc cân đang rung |
| Không thấy mạng `WifiScale` | Firmware cũ, hoặc board không boot (xem Serial) |
| Không mở được `scale.local` | Thiết bị không hỗ trợ mDNS, dùng `http://192.168.4.1/` |
| UI không cập nhật số | Kiểm tra badge kết nối, tải lại trang, đảm bảo đang ở mạng `WifiScale` |
| Không có log Serial | Sai cổng USB so với environment đã chọn, hoặc sai baud (115200) |

## Nhiễu và độ chính xác

Số liệu thực tế từ bản build của tác giả để bạn biết mức kỳ vọng:

- Khi WiFi phát full công suất, sóng radio gây nhiễu tuần hoàn vào HX711 (sd khoảng 1850 count). Firmware hạ công suất phát của AP xuống 5 dBm (`WIFI_AP_TX_POWER` trong `src/web_app.h`), giảm còn khoảng 45 count, gần bằng khi tắt WiFi.
- Pour over cần độ phân giải khoảng 0,1 g. Nguồn sạch (100 nF + 10 µF tại HX711), dây ngắn và load cell cố định chắc quan trọng hơn mọi bộ lọc phần mềm.
- Mốc 0 trôi giữa các lần cấp nguồn và khi chạm vào load cell, nên luôn tare trước khi đo.
- Độ tuyến tính mới chỉ được kiểm tra với một điểm hiệu chỉnh.

## Cấu trúc dự án

| Đường dẫn | Vai trò |
|---|---|
| `src/sensor.*` | Toàn bộ logic HX711: lấy mẫu, tare, máy trạng thái hiệu chỉnh, phát hiện tín hiệu rác. Không có code Serial hay web |
| `src/web_app.*` | WiFi AP, HTTP server phục vụ trang, WebSocket (cổng 81) đẩy dữ liệu và nhận lệnh |
| `src/main.cpp` | Parser lệnh Serial và điều phối sự kiện |
| `src/diag.*` | Chẩn đoán dây (lệnh `d`) |
| `web/index.html` | Nguồn của web UI (một file, không phụ thuộc ngoài) |
| `web/locales/*.json` | Bản dịch giao diện, mỗi ngôn ngữ một file (`en.json` là bản gốc) |
| `web/vendor/` | Thư viện [i18next](https://www.i18next.com/) (MIT) đi kèm, được nhúng vào trang vì AP không có internet |
| `web/mock.js` | Cân giả lập cho bản xem thử trên trình duyệt |
| `scripts/gen_ui.py` | Sinh `src/web_ui.h` từ `web/index.html` (chạy trước mỗi lần build) |
| `docs/wiring.svg` | Sơ đồ đấu dây |

Thư viện: [`bogde/HX711`](https://github.com/bogde/HX711) và [`links2004/WebSockets`](https://github.com/Links2004/arduinoWebSockets). WiFi, WebServer, ESPmDNS và Preferences đi kèm Arduino-ESP32 core.

Giao thức WebSocket đơn giản: thiết bị gửi JSON trạng thái 10 lần/giây, client gửi các lệnh văn bản `tare`, `cal:<gram>` và `calcancel`.

## Thêm ngôn ngữ

Giao diện dùng [i18next](https://www.i18next.com/), được nhúng sẵn trong trang nên vẫn chạy hoàn toàn offline.

1. Sao chép `web/locales/en.json` thành `web/locales/<mã>.json` (ví dụ `fr.json`).
2. Dịch phần giá trị và đặt `lang.native` là tên ngôn ngữ đó viết bằng chính ngôn ngữ ấy (ví dụ `"Français"`). Giữ nguyên các key và các `{{placeholder}}`.
3. Build. Ngôn ngữ mới tự xuất hiện trong danh sách chọn. `scripts/gen_ui.py` in cảnh báo cho mỗi key còn thiếu, key thiếu sẽ dùng bản tiếng Anh.

## Lộ trình

- Kết nối vào WiFi nhà (chế độ STA)
- Công thức pha (brew recipes)
- Xuất dữ liệu

Ý tưởng và pull request đều được hoan nghênh.

## Giấy phép

[MIT](LICENSE). Thư viện i18next đi kèm dùng giấy phép MIT (`web/vendor/i18next.LICENSE`). Các công thức pour over lấy từ [coffeejson.org](https://coffeejson.org/recipes) (CC0).
