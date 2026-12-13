// GENERATED from web/index.html by scripts/gen_ui.py. Do not edit; edit web/index.html instead.
#pragma once
#include <Arduino.h>

static const char INDEX_HTML[] PROGMEM = R"rawliteral(<!DOCTYPE html>
<html lang="en"><head><meta charset="utf-8">
<meta name="viewport" content="width=device-width,initial-scale=1,maximum-scale=1,user-scalable=no,viewport-fit=cover">
<meta name="apple-mobile-web-app-capable" content="yes">
<meta name="mobile-web-app-capable" content="yes">
<meta name="apple-mobile-web-app-status-bar-style" content="black-translucent">
<meta name="theme-color" content="#0b0d10">
<title>WiFi Scale</title>
<style>
:root{--bg:#0b0d10;--s1:#161c23;--s2:#212a34;--s3:#2c3743;--ln:#252d37;--fg:#eef2f6;--mut:#8b97a5;--dim:#58626f;
--acc:#ff9f43;--blue:#60a5fa;--ok:#4ade80;--bad:#f87171;--cy:#22d3ee}
*{box-sizing:border-box;-webkit-tap-highlight-color:transparent}
html,body{margin:0;background:var(--bg);color:var(--fg);
font:17px -apple-system,system-ui,"SF Pro Text",sans-serif;touch-action:manipulation;
-webkit-user-select:none;user-select:none}
.ic{width:1.25em;height:1.25em;fill:none;stroke:currentColor;stroke-width:2;stroke-linecap:round;stroke-linejoin:round;flex:none;vertical-align:-.22em}
.app{padding:max(14px,env(safe-area-inset-top)) max(16px,env(safe-area-inset-right)) max(16px,env(safe-area-inset-bottom)) max(16px,env(safe-area-inset-left));max-width:1280px;margin:0 auto}
.app{min-height:100vh;min-height:100dvh;display:flex;flex-direction:column}
.view{display:none}.view.on{display:block;flex:1}
#v-home.on{display:flex;flex-direction:column}
.bar{display:flex;align-items:center;gap:12px;margin-bottom:14px;min-height:52px}
.bar h1{flex:1;margin:0;font-size:22px;letter-spacing:.2px;min-width:0;white-space:nowrap;overflow:hidden;text-overflow:ellipsis}
.conn{display:flex;align-items:center;gap:8px;color:var(--mut);font-size:14px;white-space:nowrap}
.dot{width:10px;height:10px;border-radius:50%;background:var(--bad)}
.dot.on{background:var(--ok);box-shadow:0 0 8px var(--ok)}
.card{background:var(--s1);border:1px solid transparent;border-radius:20px;padding:18px}
.warn{background:#3b1717;border:1px solid #6b2626;color:#fecaca;border-radius:14px;padding:12px 16px;margin-bottom:14px;display:none}
.lbl{color:var(--mut);font-size:13px;text-transform:uppercase;letter-spacing:1.2px}
.hint{color:var(--mut);font-size:14px;margin-top:10px;line-height:1.45}
button{font:inherit;color:var(--fg);background:var(--s2);border:1px solid transparent;border-radius:16px;
padding:0 18px;min-height:60px;font-size:19px;font-weight:600;cursor:pointer;display:inline-flex;align-items:center;justify-content:center;gap:10px}
button:active,button.press{background:#3d4a59;transform:scale(.97)}
button.pri{background:var(--acc);color:#1a1005}
button.pri:active,button.pri.press{background:#ffd29a}
button.stop{background:var(--bad);color:#1f0707}
button.stop:active,button.stop.press{background:#fecaca}
button.tog.on{background:#12304f;color:#bfdbfe}
button.tog.on:active,button.tog.on.press{background:#2a5a93;color:#fff}
button.busy{background:#3d4a59;color:#bfdbfe}
button.okflash{background:#14532d;color:#bbf7d0}
button:disabled{opacity:.5}
.ib{width:52px;min-height:52px;padding:0;border-radius:50%;flex:none}
.ib .ic{width:26px;height:26px}
.chipbtn{min-height:52px;border-radius:26px;padding:0 18px 0 14px;font-size:16px;text-align:left;gap:10px;max-width:60%}
.chipbtn span{display:flex;flex-direction:column;line-height:1.2;min-width:0}
.chipbtn b{font-size:16px;white-space:nowrap;overflow:hidden;text-overflow:ellipsis}
.chipbtn small{color:var(--mut);font-weight:500;font-size:13px;white-space:nowrap}
.chipbtn .ic{color:var(--acc)}
.chipbtn.full{width:100%;max-width:none;border-radius:16px;min-height:64px;justify-content:flex-start;padding:0 16px}
.chipbtn.full span{flex:1}.chipbtn .nx{color:var(--dim)!important;margin-left:auto}

/* home */
.brand{display:flex;align-items:center;gap:12px;font-size:24px;font-weight:700}
.brand .ic{color:var(--acc);width:30px;height:30px}
.live{display:flex;align-items:center;gap:16px;margin-bottom:18px;padding:14px 18px}
.live .lw{flex:1;min-width:0}
.live b{display:block;font-size:44px;line-height:1.05;font-variant-numeric:tabular-nums;letter-spacing:-1px}
.live b small{font-size:20px;color:var(--mut);font-weight:500;letter-spacing:0}
.spark{flex:2;min-width:0;height:84px}
@media(max-width:700px){.live{flex-wrap:wrap}.spark{order:3;flex-basis:100%}}
.live button{min-height:54px;font-size:17px}
.grid{display:grid;grid-template-columns:repeat(auto-fit,minmax(250px,1fr));gap:16px}
.tile{position:relative;flex-direction:column;align-items:flex-start;justify-content:flex-start;gap:0;text-align:left;
min-height:clamp(230px,34vh,320px);padding:22px;border-radius:26px;background:var(--s1);border:1px solid transparent}
.tile .ico{width:68px;height:68px;border-radius:20px;display:grid;place-items:center;margin-bottom:auto;flex:none}
.tile .ico .ic{width:36px;height:36px}
.tile h2{margin:18px 0 4px;font-size:26px}
.tile p{margin:0;color:#a8b3c0;font-size:16px;min-height:3em;font-weight:400;line-height:1.4}
.tile .go{position:absolute;right:20px;top:24px;color:var(--dim)}
.t-pour .ico{background:rgba(255,159,67,.14);color:var(--acc)}
.t-esp .ico{background:rgba(248,113,113,.14);color:#fb923c}
.t-cal .ico{background:rgba(96,165,250,.14);color:var(--blue)}
.tile:active{background:var(--s2);transform:scale(.98)}

/* language button: pinned to the bottom edge of the home screen (sticks to the viewport when the content is taller) */
.homefoot{margin-top:auto;position:sticky;bottom:0;z-index:5;display:flex;justify-content:center;background:var(--bg);border-top:1px solid var(--ln);
padding:8px 0 max(10px,env(safe-area-inset-bottom));margin-bottom:calc(-1*max(16px,env(safe-area-inset-bottom)))}
.langbtn{background:transparent;color:var(--mut);min-height:48px;border-radius:24px;padding:0 18px;font-size:16px;font-weight:500}
.langbtn .ic{width:22px;height:22px}
.sheet.sm{width:min(420px,100%);height:auto;max-height:calc(100vh - 32px)}
.sheet.sm .lbox{padding:6px 22px 18px;overflow-y:auto}
/* brew pages */
.layout{display:grid;grid-template-columns:minmax(300px,380px) 1fr;gap:14px;align-items:start}
@media(max-width:900px){.layout{grid-template-columns:1fr}}
.col{display:flex;flex-direction:column;gap:14px;min-width:0}
.hero{text-align:center;transition:background .15s,border-color .15s}
.wt{font-size:96px;font-weight:700;line-height:1;margin:8px 0 2px;font-variant-numeric:tabular-nums;letter-spacing:-2px}
.wt small{font-size:32px;color:var(--mut);font-weight:500;letter-spacing:0}
.chip{display:block;font-size:15px;color:var(--mut);min-height:22px;line-height:1.35}
.chip b{color:var(--acc)}
.sub{color:var(--mut);font-size:12px;margin-top:4px;min-height:16px;font-variant-numeric:tabular-nums}
.btns{display:flex;flex-direction:column;gap:12px}
.row2{display:grid;grid-template-columns:1fr 1fr;gap:12px}.row2 button{min-width:0;white-space:nowrap}
.stats{display:grid;grid-template-columns:repeat(3,1fr);gap:8px;text-align:center;padding:14px}
.stats b{display:block;font-size:30px;font-variant-numeric:tabular-nums;margin-top:4px}
.stats i{font-style:normal;color:var(--mut);font-size:14px}
.chead{display:flex;justify-content:space-between;align-items:center;flex-wrap:wrap;gap:8px}
.legend{display:flex;gap:16px;color:var(--mut);font-size:13px}
.legend i{display:inline-block;width:18px;height:0;border-top:3px solid;vertical-align:middle;margin-right:6px;border-radius:2px}
.chartwrap{height:clamp(320px,54vh,560px);position:relative;margin-top:8px}
canvas{width:100%;height:100%;display:block}
.tl{display:flex;gap:4px;margin-top:12px}
.tp{position:relative;height:84px;background:var(--s2);border:1px solid transparent;border-radius:12px;overflow:hidden;min-width:0}

.tp .pz{position:absolute;left:0;top:0;bottom:0;background:rgba(96,165,250,.16)}
.tp .fill{position:absolute;left:0;top:0;bottom:0;width:0;background:rgba(255,159,67,.30);border-right:2px solid var(--acc)}
.tp .bar2{position:absolute;left:0;bottom:0;height:5px;width:0;background:var(--acc)}
.tp .txt{position:relative;padding:10px 12px;line-height:1.25}
.tp .n{color:var(--mut);font-size:12px;letter-spacing:1px;text-transform:uppercase}
.tp b{display:block;font-size:22px;font-variant-numeric:tabular-nums}
.tp span{color:var(--mut);font-size:12px;white-space:nowrap}

/* espresso */
.hero.stopnow{background:#12351f;animation:fl .5s infinite alternate}
@keyframes fl{to{background:#1c5a31}}
.prog{position:relative;height:16px;background:var(--s2);border-radius:8px;margin:14px 0 6px;overflow:visible}
.prog .f{position:absolute;left:0;top:0;bottom:0;border-radius:8px;background:var(--acc);width:0}
.prog .t{position:absolute;top:-5px;bottom:-5px;width:3px;background:var(--blue);border-radius:2px}
.progl{display:flex;justify-content:space-between;color:var(--mut);font-size:14px;font-variant-numeric:tabular-nums}
.res b{font-size:20px}
.res .row{display:flex;gap:18px;flex-wrap:wrap;margin:8px 0}
.res .row div{min-width:80px}.res .row i{font-style:normal;color:var(--mut);font-size:13px;display:block}
.res .row strong{font-size:26px;font-variant-numeric:tabular-nums}
.shots{margin:8px 0 0;padding:0;list-style:none}
.shots li{display:flex;justify-content:space-between;gap:10px;padding:10px 0;border-top:1px solid var(--ln);font-variant-numeric:tabular-nums;font-size:16px}
.shots li span{color:var(--mut)}
.link{min-height:40px;font-size:14px;padding:0 14px;border-radius:12px;color:var(--mut)}

/* inputs / modal */
.seg{display:flex;gap:8px;flex-wrap:wrap}
.seg button{min-height:46px;font-size:16px;padding:0 14px;border-radius:14px}
.seg button.on{background:var(--blue);color:#06111f}
.inp{display:grid;grid-template-columns:1fr 1fr;gap:12px;margin-top:12px}
.field{background:var(--s2);border:1px solid transparent;border-radius:16px;padding:10px 14px}
.field .lbl{display:block;margin-bottom:4px;white-space:nowrap;text-transform:none;letter-spacing:.2px;font-size:14px}
.field .in{display:flex;align-items:center;gap:6px}
input[type=number]{font:inherit;font-size:30px;font-weight:600;color:var(--fg);background:transparent;border:0;outline:0;width:100%;
min-width:0;-webkit-user-select:text;user-select:text;font-variant-numeric:tabular-nums}
.sheet.editing>.sbody{display:none}
.pe-view{display:none;flex:1;min-height:0;flex-direction:column}.sheet.editing>.pe-view{display:flex}
.pe-view .pbody{flex:1;min-height:0;overflow-y:auto;padding:12px 22px 22px;scrollbar-width:none}.pe-view .pbody::-webkit-scrollbar{display:none}
.pe-view .pbody .inp{max-width:520px}
.pe .inp{grid-template-columns:repeat(3,1fr)}
.pe .row{display:grid;grid-template-columns:64px 1fr 1fr 72px 44px;gap:10px;align-items:center;margin-top:8px;max-width:520px}
.pe .row .g{color:var(--mut);font-size:14px;text-align:right}.pe .sum{margin-top:12px;font-size:15px;color:var(--mut)}.pe .sum b{color:var(--fg)}.pe .sum.bad b{color:#f87171}.pe .hint2{color:var(--mut);font-size:14px;margin-top:14px;max-width:520px}
.pe .row input{width:100%;min-width:0}.pe .row .n{color:var(--mut);font-size:14px}
.pe .add{margin-top:12px}.pe .err{margin-top:12px;color:#f87171;font-size:14px;min-height:20px}
.pe-view .pfoot{display:flex;gap:10px;padding:12px 22px;border-top:1px solid var(--ln)}.pe-view .pfoot .sp{flex:1}
.water{margin-top:14px;color:var(--mut);font-size:15px}.water b{color:var(--fg);font-size:20px}
.modal{position:fixed;inset:0;background:rgba(0,0,0,.6);display:none;align-items:center;justify-content:center;z-index:10;padding:16px;
-webkit-backdrop-filter:blur(6px);backdrop-filter:blur(6px)}
.modal.open{display:flex}
.sheet{background:var(--s1);box-shadow:0 20px 60px rgba(0,0,0,.6);border:1px solid transparent;border-radius:26px;width:min(1040px,100%);height:min(780px,calc(100vh - 32px));display:flex;flex-direction:column;overflow:hidden}
.sheet .shead{padding:12px 16px 12px 22px;margin:0;border-bottom:1px solid var(--ln)}
.sheet .shead .ib{width:38px;min-height:38px}.sheet .shead .ib .ic{width:20px;height:20px}
.sbody{flex:1;min-height:0;overflow:hidden;padding:0 22px;display:grid;grid-template-columns:minmax(0,5fr) minmax(0,6fr);grid-template-rows:minmax(0,1fr);gap:22px}
.sbody>div{overflow-y:auto;min-height:0;padding:12px 0 22px;-webkit-overflow-scrolling:touch}
@media(max-width:780px){.sbody{grid-template-columns:1fr;grid-template-rows:none;overflow-y:auto}.sbody>div{overflow:visible}}
.sbody>.sr{background:var(--s2);border:1px solid transparent;border-radius:20px;padding:18px;align-self:start;margin:12px 0 22px;max-height:calc(100% - 34px);overflow-y:auto}
@media(max-width:780px){.sbody>.sr{max-height:none;overflow:visible}}
.sr h4{margin:0 0 6px;font-size:22px}.sr h4 em{font-style:normal;color:var(--acc);font-size:14px;font-weight:500;margin-left:8px}
.sr p{margin:0 0 10px;color:#c3ccd6;font-size:15px;line-height:1.5}
.sr .lbl{display:block;margin:14px 0 6px}
.sr svg.vz{width:100%;height:auto;display:block;background:var(--s1);border-radius:12px;border:1px solid transparent}
.facts{display:grid;grid-template-columns:1fr 1fr;gap:8px;margin-top:12px}
.facts div{background:var(--s1);border:1px solid transparent;border-radius:12px;padding:8px 12px}
.facts i{display:block;font-style:normal;color:var(--mut);font-size:12px;text-transform:uppercase;letter-spacing:.8px}
.facts b{font-size:16px;font-weight:600}
.sr ol,.sr ul{margin:0;padding-left:20px;color:#c3ccd6;font-size:15px;line-height:1.55}
.sr ol b{color:var(--fg);font-variant-numeric:tabular-nums}
.tbl{width:100%;border-collapse:collapse;font-size:14px}.tbl td{padding:7px 8px;border-top:1px solid var(--ln);vertical-align:top;color:#c3ccd6}.tbl td:first-child{color:var(--fg);font-weight:600}
.sheet h3{margin:0;font-size:22px}
.shead{display:flex;align-items:center;justify-content:space-between;margin-bottom:14px}
.pl{display:flex;flex-direction:column;gap:10px;margin-bottom:6px}
.pi{flex-direction:row;justify-content:flex-start;align-items:flex-start;text-align:left;gap:14px;padding:14px 16px;min-height:0;font-weight:400;border-radius:18px;width:100%}
.pi .ck{width:26px;height:26px;border-radius:50%;border:2px solid #4a5666;display:grid;place-items:center;flex:none;margin-top:2px;color:transparent}
.pi.on{;background:#2a2014}
.pi.on .ck{background:var(--acc);border-color:var(--acc);color:#1a1005}
.pi b{font-size:18px;display:block}
.pi em{font-style:normal;color:var(--acc);font-size:13px;margin-left:6px;font-weight:500}
.pi small{display:block;margin-top:6px;color:#a8b3c0;font-size:13px}
.sec{margin:18px 0 8px}.sec:first-child{margin-top:8px}
.cal{display:flex;gap:10px;align-items:center;margin-top:14px;flex-wrap:wrap}
.cal .field{flex:1;min-width:140px}
#calstatus{margin-top:10px;min-height:1.4em}
.narrow{max-width:760px;margin:0 auto;display:flex;flex-direction:column;gap:14px}
.tp.on{background:#2e2216}
.sheet,.sbody,.sbody>div,.sbody>.sr{scrollbar-width:none;-ms-overflow-style:none}
.sheet::-webkit-scrollbar,.sbody::-webkit-scrollbar,.sbody>div::-webkit-scrollbar,.sbody>.sr::-webkit-scrollbar{display:none}
/* ---- Flat overrides: no card blocks; sections sit on the page background, separated by dividers ---- */
.card{background:transparent;border:0;border-radius:0;padding:18px 4px;border-top:1px solid var(--ln)}
.col>.card:first-child,.narrow>.card:first-child,.live{border-top:0}
.col{gap:0}.layout{gap:14px 28px}.btns{padding-top:16px;border-top:1px solid var(--ln)}
.stats{padding:18px 0}.stats>div+div{border-left:1px solid var(--ln)}
.live{border-bottom:1px solid var(--ln);margin-bottom:8px;padding:6px 4px 18px}
.field{background:transparent;border:0;border-bottom:1px solid var(--ln);border-radius:0;padding:8px 2px}
.grid{gap:0;margin-top:8px}
.tile{background:transparent;border:0;border-radius:0;border-left:1px solid var(--ln);min-height:clamp(220px,32vh,300px)}
.tile:first-child{border-left:0}
.tile:active{background:var(--s1);transform:none}
.chipbtn.full{background:transparent;border:0;border-top:1px solid var(--ln);border-bottom:1px solid var(--ln);border-radius:0;padding:0 4px}
.tp{background:var(--s1);border:0;border-radius:6px}
.tp.on{background:#2e2216}
.prog{background:var(--s2)}
.sbody>.sr{background:transparent;border:0;border-left:1px solid var(--ln);border-radius:0;padding:0 0 0 22px;margin:12px 0 22px}
.sr svg.vz{background:transparent;border:0;border-radius:0}
.facts{gap:0}.facts div{background:transparent;border:0;border-top:1px solid var(--ln);border-radius:0;padding:10px 4px}
.pl{gap:0}.pi{background:transparent;border:0;border-radius:0;border-top:1px solid var(--ln);padding:14px 6px}
.pi.on{background:#2e2216}
.narrow{gap:0}
@media(max-width:780px){.sbody>.sr{border-left:0;border-top:1px solid var(--ln);padding:16px 0 0}.tile{border-left:0;border-top:1px solid var(--ln)}.tile:first-child{border-top:0}}
.tarebtn{background:transparent;border-radius:0;border-bottom:1px solid var(--ln);justify-content:flex-start;padding:0 4px}
.tarebtn.busy{background:#2a3644}.tarebtn.okflash{background:#14532d}
.btns{gap:0}.btns>*{margin-bottom:12px}.btns>.chipbtn{margin-bottom:0}
.tl{gap:0}.tp{background:transparent;border-radius:0;border-left:1px solid var(--ln)}.tp:first-child{border-left:0}
.tp.on{background:#2e2216}
</style></head><body>
<svg width="0" height="0" style="position:absolute" aria-hidden="true"><defs>
<symbol id="i-scale" viewBox="0 0 24 24"><path d="m16 16 3-8 3 8c-.87.65-1.92 1-3 1s-2.13-.35-3-1Z"/><path d="m2 16 3-8 3 8c-.87.65-1.92 1-3 1s-2.13-.35-3-1Z"/><path d="M7 21h10"/><path d="M12 3v18"/><path d="M3 7h2c2 0 5-1 7-2 2 1 5 2 7 2h2"/></symbol>
<symbol id="i-pour" viewBox="0 0 24 24"><path d="M5 3h14l-4.5 9H9.5z"/><path d="M12 12v2"/><path d="M12 17.5c-1.2 1.4-1.8 2.3-1.8 3a1.8 1.8 0 0 0 3.6 0c0-.7-.6-1.6-1.8-3z"/></symbol>
<symbol id="i-esp" viewBox="0 0 24 24"><path d="M4 11h12v3.5A5.5 5.5 0 0 1 10.5 20h-1A5.5 5.5 0 0 1 4 14.5z"/><path d="M16 12.5h1.5a2.5 2.5 0 0 1 0 5H15.5"/><path d="M7 3v3"/><path d="M11 3v3"/><path d="M3 22h15"/></symbol>
<symbol id="i-cal" viewBox="0 0 24 24"><path d="M4 21v-7"/><path d="M4 10V3"/><path d="M12 21v-9"/><path d="M12 8V3"/><path d="M20 21v-5"/><path d="M20 12V3"/><path d="M2 14h4"/><path d="M10 8h4"/><path d="M18 16h4"/></symbol>
<symbol id="i-globe" viewBox="0 0 24 24"><circle cx="12" cy="12" r="10"/><path d="M12 2a14.5 14.5 0 0 0 0 20 14.5 14.5 0 0 0 0-20"/><path d="M2 12h20"/></symbol>
<symbol id="i-back" viewBox="0 0 24 24"><path d="m15 18-6-6 6-6"/></symbol>
<symbol id="i-next" viewBox="0 0 24 24"><path d="m9 18 6-6-6-6"/></symbol>
<symbol id="i-play" viewBox="0 0 24 24"><path d="m6 3 14 9-14 9z"/></symbol>
<symbol id="i-stop" viewBox="0 0 24 24"><rect x="5" y="5" width="14" height="14" rx="2"/></symbol>
<symbol id="i-redo" viewBox="0 0 24 24"><path d="M3 12a9 9 0 1 0 3-6.7L3 8"/><path d="M3 3v5h5"/></symbol>
<symbol id="i-tare" viewBox="0 0 24 24"><path d="M12 17V3"/><path d="m6 11 6 6 6-6"/><path d="M19 21H5"/></symbol>
<symbol id="i-zap" viewBox="0 0 24 24"><path d="M13 2 3 14h9l-1 8 10-12h-9z"/></symbol>
<symbol id="i-x" viewBox="0 0 24 24"><path d="M18 6 6 18"/><path d="m6 6 12 12"/></symbol>
<symbol id="i-ok" viewBox="0 0 24 24"><path d="M20 6 9 17l-5-5"/></symbol>
</defs></svg>
<div class="app">
<div class="warn" id="warn"></div>

<!-- HOME -->
<section class="view" id="v-home">
  <div class="bar"><div class="brand"><svg class="ic"><use href="#i-scale"/></svg>WiFi Scale</div><h1></h1>
    <span class="conn"><i class="dot cdot"></i><span class="ctxt"></span></span></div>
  <div class="card live"><div class="lw"><span class="lbl" data-i18n="home.current"></span><b class="wt-mini">&mdash;<small> g</small></b></div>
    <div class="spark"><canvas id="h-chart"></canvas></div>
    <button class="tarebtn"><svg class="ic"><use href="#i-redo"/></svg><span data-i18n="tare.label"></span></button></div>
  <div class="grid">
    <button class="tile t-pour" data-go="pour"><span class="ico"><svg class="ic"><use href="#i-pour"/></svg></span>
      <h2 data-i18n="pour.title"></h2><p data-i18n="home.pourDesc"></p>
      <svg class="ic go"><use href="#i-next"/></svg></button>
    <button class="tile t-esp" data-go="esp"><span class="ico"><svg class="ic"><use href="#i-esp"/></svg></span>
      <h2 data-i18n="esp.title"></h2><p data-i18n="home.espDesc"></p>
      <svg class="ic go"><use href="#i-next"/></svg></button>
    <button class="tile t-cal" data-go="cal"><span class="ico"><svg class="ic"><use href="#i-cal"/></svg></span>
      <h2 data-i18n="home.calTitle"></h2><p data-i18n="home.calDesc"></p>
      <svg class="ic go"><use href="#i-next"/></svg></button>
  </div>
  <div class="homefoot"><button class="langbtn" id="lang-btn"><svg class="ic"><use href="#i-globe"/></svg><span id="lang-cur"></span></button></div>
</section>

<!-- POUR OVER -->
<section class="view" id="v-pour">
  <div class="bar">
    <button class="ib" data-go="home" data-i18n-label="common.back"><svg class="ic"><use href="#i-back"/></svg></button>
    <h1 data-i18n="pour.title"></h1>
    <span class="conn"><i class="dot cdot"></i></span>
  </div>
  <div class="layout">
    <div class="col">
      <div class="card hero"><span class="lbl" data-i18n="label.weight"></span>
        <div class="wt" id="p-weight">&mdash;<small> g</small></div>
        <span class="chip" id="p-status"></span><div class="sub" id="p-raw"></div></div>
      <div class="card stats">
        <div><i data-i18n="label.time"></i><b id="p-timer">0:00</b></div>
        <div><i data-i18n="label.flow"></i><b id="p-flow">0.0</b></div>
        <div><i data-i18n="label.peak"></i><b id="p-peak">0.0</b></div></div>
      <div class="btns">
        <button class="tarebtn"><svg class="ic"><use href="#i-redo"/></svg><span data-i18n="tare.label"></span></button>
        <div class="row2"><button id="p-start" class="pri"></button><button id="p-auto" class="tog"></button></div>
        <button class="chipbtn full" id="p-prof"><svg class="ic"><use href="#i-cal"/></svg><span><b id="p-pname"></b><small id="p-psub"></small></span><svg class="ic nx"><use href="#i-next"/></svg></button>
      </div>
    </div>
    <div class="col">
      <div class="card"><div class="chead"><span class="lbl" data-i18n="pour.chart"></span>
        <div class="legend"><span><i style="border-color:#60a5fa;border-top-style:dashed"></i><span data-i18n="pour.baseline"></span></span><span><i style="border-color:#ff9f43"></i><span data-i18n="pour.actual"></span></span></div></div>
        <div class="chartwrap"><canvas id="p-chart"></canvas></div></div>
      <div class="card"><span class="lbl" data-i18n="pour.timeline"></span><div class="tl" id="p-steps"></div></div>
    </div>
  </div>
</section>

<!-- ESPRESSO -->
<section class="view" id="v-esp">
  <div class="bar">
    <button class="ib" data-go="home" data-i18n-label="common.back"><svg class="ic"><use href="#i-back"/></svg></button>
    <h1 data-i18n="esp.title"></h1>
    <span class="conn"><i class="dot cdot"></i></span>
  </div>
  <div class="layout">
    <div class="col">
      <div class="card hero" id="e-hero"><span class="lbl" data-i18n="esp.yield"></span>
        <div class="wt" id="e-weight">&mdash;<small> g</small></div>
        <div class="prog"><div class="f" id="e-fill"></div><div class="t" id="e-tick"></div></div>
        <div class="progl"><span>0</span><span id="e-goal"></span></div>
        <span class="chip" id="e-status" style="margin-top:10px"></span><div class="sub" id="e-raw"></div></div>
      <div class="card stats">
        <div><i data-i18n="label.time"></i><b id="e-timer">0:00</b></div>
        <div><i data-i18n="label.flow"></i><b id="e-flow">0.0</b></div>
        <div><i data-i18n="label.ratio"></i><b id="e-ratio">1:0.0</b></div></div>
      <div class="btns">
        <button class="tarebtn"><svg class="ic"><use href="#i-redo"/></svg><span data-i18n="tare.labelEsp"></span></button>
        <div class="row2"><button id="e-start" class="pri"></button><button id="e-auto" class="tog"></button></div>
        <button class="chipbtn full" id="e-set"><svg class="ic"><use href="#i-cal"/></svg><span><b id="e-sname"></b><small id="e-ssub"></small></span><svg class="ic nx"><use href="#i-next"/></svg></button>
      </div>
    </div>
    <div class="col">
      <div class="card"><div class="chead"><span class="lbl" data-i18n="esp.chart"></span>
        <div class="legend"><span><i style="border-color:#ff9f43"></i><span data-i18n="esp.bYield"></span></span><span><i style="border-color:#22d3ee"></i><span data-i18n="esp.flow"></span></span><span><i style="border-color:#60a5fa;border-top-style:dashed"></i><span data-i18n="esp.target"></span></span></div></div>
        <div class="chartwrap"><canvas id="e-chart"></canvas></div></div>
      <div class="card res" id="e-result" style="display:none"></div>
      <div class="card"><div class="chead"><span class="lbl" data-i18n="esp.recent"></span><button class="link" id="e-clear" data-i18n="esp.clear"></button></div>
        <ul class="shots" id="e-shots"></ul></div>
    </div>
  </div>
</section>

<!-- CALIBRATION -->
<section class="view" id="v-cal">
  <div class="bar">
    <button class="ib" data-go="home" data-i18n-label="common.back"><svg class="ic"><use href="#i-back"/></svg></button>
    <h1 data-i18n="cal.title"></h1><span class="conn"><i class="dot cdot"></i></span></div>
  <div class="narrow">
    <div class="card hero"><span class="lbl" data-i18n="label.weight"></span>
      <div class="wt wt-mini">&mdash;<small> g</small></div><div class="sub" id="c-raw"></div></div>
    <div class="card"><span class="lbl" data-i18n="cal.section"></span>
      <div class="cal">
        <div class="field"><span class="lbl" data-i18n="cal.weight"></span>
          <div class="in"><input id="calw" type="number" inputmode="decimal" min="1" max="5000" step="0.1" value="100"></div></div>
        <button id="calstart" class="pri"><svg class="ic"><use href="#i-play"/></svg><span data-i18n="cal.start"></span></button>
        <button id="calcancel" disabled data-i18n="common.cancel"></button>
      </div>
      <div class="hint" data-i18n-html="cal.hint"></div>
      <div id="calstatus"></div>
      <div class="hint" id="scale"></div></div>
    <button class="tarebtn"><svg class="ic"><use href="#i-redo"/></svg><span data-i18n="tare.label"></span></button>
    <div class="card"><button id="tap-tog" class="tog"></button><div class="hint" data-i18n="tap.hint"></div></div>
  </div>
</section>
</div>

<!-- Pour over profile modal -->
<div class="modal" id="m-prof"><div class="sheet">
  <div class="shead"><h3 data-i18n="pour.profile"></h3><button class="ib" data-close data-i18n-label="common.close"><svg class="ic"><use href="#i-x"/></svg></button></div>
  <div class="sbody">
    <div>
      <div class="sec lbl" data-i18n="label.params"></div>
      <div class="inp">
        <div class="field"><span class="lbl" data-i18n="pour.coffee"></span><div class="in"><input id="coffee" type="number" inputmode="decimal" min="1" max="100" step="0.5"></div></div>
        <div class="field"><span class="lbl" data-i18n="pour.ratio"></span><div class="in"><input id="ratio" type="number" inputmode="decimal" min="5" max="30" step="0.1"></div></div>
      </div>
      <div class="water" id="p-water"></div>
      <div class="sec lbl" data-i18n="pour.choose"></div>
      <div class="pl" id="p-list"></div>
    </div>
    <div class="sr" id="p-info"></div>
  </div>
  <div class="pe-view" id="p-editor"></div>
</div></div>

<!-- Espresso settings modal -->
<div class="modal" id="m-esp"><div class="sheet">
  <div class="shead"><h3 data-i18n="esp.settings"></h3><button class="ib" data-close data-i18n-label="common.close"><svg class="ic"><use href="#i-x"/></svg></button></div>
  <div class="sbody">
    <div>
      <div class="sec lbl" data-i18n="label.params"></div>
      <div class="inp">
        <div class="field"><span class="lbl" data-i18n="esp.dose"></span><div class="in"><input id="dose" type="number" inputmode="decimal" min="5" max="40" step="0.1"></div></div>
        <div class="field"><span class="lbl" data-i18n="esp.yieldRatio"></span><div class="in"><input id="eratio" type="number" inputmode="decimal" min="1" max="5" step="0.1"></div></div>
      </div>
      <div class="sec lbl" data-i18n="esp.style"></div>
      <div class="seg" id="e-presets"></div>
      <div class="inp">
        <div class="field"><span class="lbl" data-i18n="esp.tmin"></span><div class="in"><input id="tmin" type="number" inputmode="decimal" min="5" max="90" step="1"></div></div>
        <div class="field"><span class="lbl" data-i18n="esp.tmax"></span><div class="in"><input id="tmax" type="number" inputmode="decimal" min="5" max="90" step="1"></div></div>
        <div class="field"><span class="lbl" data-i18n="esp.lag"></span><div class="in"><input id="lag" type="number" inputmode="decimal" min="0" max="5" step="0.1"></div></div>
      </div>
      <div class="water" id="e-water"></div>
      <div class="hint" data-i18n-html="esp.hint"></div>
    </div>
    <div class="sr" id="e-info"></div>
  </div>
</div></div>

<!-- Language modal: the list is built from the loaded locales (web/locales/*.json) -->
<div class="modal" id="m-lang"><div class="sheet sm">
  <div class="shead"><h3 data-i18n="lang.title"></h3><button class="ib" data-close data-i18n-label="common.close"><svg class="ic"><use href="#i-x"/></svg></button></div>
  <div class="lbox"><div class="pl" id="l-list"></div></div>
</div></div>

<script>!function(e,t){"object"==typeof exports&&"undefined"!=typeof module?module.exports=t():"function"==typeof define&&define.amd?define(t):(e="undefined"!=typeof globalThis?globalThis:e||self).i18next=t()}(this,function(){"use strict";const e=e=>"string"==typeof e,t=()=>{let e,t;const s=new Promise((s,i)=>{e=s,t=i});return s.resolve=e,s.reject=t,s},s=e=>null==e?"":String(e),i=t=>e(t)&&/^[A-Za-z0-9_@.-]{1,128}$/.test(t)&&!t.includes("..")&&!["__proto__","constructor","prototype"].includes(t),o=e=>e?.callbackApi??e?.constructor?.callbackApi,n=/###/g,r=e=>e&&e.includes("###")?e.replace(n,"."):e,a=e=>!e||"object"!=typeof e&&"function"!=typeof e,l=(t,s,i)=>{const o=e(s)?s.split("."):s;let n=0;for(;n<o.length-1;){if(a(t))return{};const e=r(o[n]);!t[e]&&i&&(t[e]=new i),t=Object.prototype.hasOwnProperty.call(t,e)?t[e]:{},++n}return a(t)?{}:{obj:t,k:r(o[n])}},c=(e,t,s)=>{const{obj:i,k:o}=l(e,t,Object);if(void 0!==i&&(!Array.isArray(i)||"length"!==o)||1===t.length)return void(i[o]=s);let n=t[t.length-1],r=t.slice(0,t.length-1),a=l(e,r,Object);for(;void 0===a.obj&&r.length;)n=`${r[r.length-1]}.${n}`,r=r.slice(0,r.length-1),a=l(e,r,Object),a?.obj&&void 0!==a.obj[`${a.k}.${n}`]&&(a.obj=void 0);a.obj[`${a.k}.${n}`]=s},h=(e,t)=>{const{obj:s,k:i}=l(e,t);if(s&&Object.prototype.hasOwnProperty.call(s,i))return s[i]},u=e=>null===e||"object"!=typeof e||e instanceof String,p=(e,t,s)=>{for(const i in t)"__proto__"!==i&&"constructor"!==i&&(Object.prototype.hasOwnProperty.call(e,i)?u(e[i])||u(t[i])?s&&(e[i]=t[i]):p(e[i],t[i],s):e[i]=t[i]);return e},g=e=>e.replace(/[\-\[\]\/\{\}\(\)\*\+\?\.\\\^\$\|]/g,"\\$&"),d={"&":"&amp;","<":"&lt;",">":"&gt;",'"':"&quot;","'":"&#39;"},f=t=>e(t)?t.replace(/[&<>"']/g,e=>d[e]):t;const m=[" ",",","?","!",";"],y=new class{constructor(e){this.capacity=e,this.regExpMap=new Map,this.regExpQueue=[]}getRegExp(e){const t=this.regExpMap.get(e);if(void 0!==t)return t;const s=new RegExp(e);return this.regExpQueue.length===this.capacity&&this.regExpMap.delete(this.regExpQueue.shift()),this.regExpMap.set(e,s),this.regExpQueue.push(e),s}}(20),b=(e,t,s=".")=>{if(!e)return;if(e[t]){if(!Object.prototype.hasOwnProperty.call(e,t))return;return e[t]}if(!s)return Object.prototype.hasOwnProperty.call(e,t)?e[t]:void 0;const i=t.split(s);let o=e;for(let e=0;e<i.length;){if(!o||"object"!=typeof o)return;let t,n="";for(let r=e;r<i.length;++r)if(r!==e&&(n+=s),n+=i[r],t=o[n],"function"!=typeof t&&"__proto__"!==n||Object.prototype.hasOwnProperty.call(o,n)||(t=void 0),void 0!==t){if(["string","number","boolean"].includes(typeof t)&&r<i.length-1)continue;e+=r-e+1;break}o=t}return o},v=e=>e?.replace(/_/g,"-"),x={type:"logger",log(e){this.output("log",e)},warn(e){this.output("warn",e)},error(e){this.output("error",e)},output(e,t){console?.[e]?.apply?.(console,t)}};class k{constructor(e,t={}){this.init(e,t)}init(e,t={}){this.prefix=t.prefix||"i18next:",this.logger=e||x,this.options=t,this.debug=t.debug,this.seen=new Set}log(...e){return this.forward(e,"log","",!0)}warn(...e){return this.forward(e,"warn","",!0)}error(...e){return this.forward(e,"error","")}deprecate(...e){return this.forward(e,"warn","WARNING DEPRECATED: ",!0)}once(e,t,...s){return!this.debug||this.seen.has(e)||this.seen.size>=1e3?null:(this.seen.add(e),this[t](...s))}forward(t,s,i,o){return o&&!this.debug?null:(t=t.map(t=>e(t)?t.replace(/[\r\n\x00-\x1F\x7F]/g," "):t),e(t[0])&&(t[0]=`${i}${this.prefix} ${t[0]}`),this.logger[s](t))}create(e){return new k(this.logger,{prefix:`${this.prefix}:${e}:`,...this.options})}clone(e){return(e=e||this.options).prefix=e.prefix||this.prefix,new k(this.logger,e)}}var S=new k;const L=new WeakSet;class w{constructor(){this.observers={}}on(e,t){return e.split(" ").forEach(e=>{this.observers[e]||(this.observers[e]=new Map);const s=this.observers[e].get(t)||0;this.observers[e].set(t,s+1)}),this}off(e,t){("string"==typeof e?e.split(" "):[e]).forEach(e=>{this.observers[e]&&(t?(this.observers[e].delete(t),L.has(t)&&this.observers[e].forEach((s,i)=>{i.listener===t&&this.observers[e].delete(i)})):delete this.observers[e])})}once(e,t){const s=(...i)=>{this.off(e,s),t(...i)};return s.listener=t,L.add(t),this.on(e,s),this}emit(e,...t){if(this.observers[e]){Array.from(this.observers[e].entries()).forEach(([e,s])=>{for(let i=0;i<s;i++)e(...t)})}if(this.observers["*"]){Array.from(this.observers["*"].entries()).forEach(([s,i])=>{for(let o=0;o<i;o++)s(e,...t)})}}}const $=new WeakSet,O=(t,...s)=>{if(s.some(t=>!e(t)))throw new TypeError(`${t}: pass language, namespace${"addResource"===t?" and key":""} as separate strings; the dotted form ('en.translation.key') was removed in i18next v27`)};class C extends w{constructor(e,t={ns:["translation"],defaultNS:"translation"},s=S){super(),this.data=e||{},this.options=t,this.logger=s.create("resourceStore"),void 0===this.options.keySeparator&&(this.options.keySeparator="."),void 0===this.options.ignoreJSONStructure&&(this.options.ignoreJSONStructure=!0)}addNamespaces(e){this.options.ns.includes(e)||this.options.ns.push(e)}removeNamespaces(e){const t=this.options.ns.indexOf(e);t>-1&&this.options.ns.splice(t,1)}getResource(t,s,i,o={}){const n=void 0!==o.keySeparator?o.keySeparator:this.options.keySeparator,r=void 0!==o.ignoreJSONStructure?o.ignoreJSONStructure:this.options.ignoreJSONStructure,a=[t,s];i&&(Array.isArray(i)?a.push(...i):e(i)&&n?a.push(...i.split(n)):a.push(i));const l=h(this.data,a);return null==l&&r&&e(i)?b(this.data?.[t]?.[s],i,n):l}addResource(e,t,s,i,o={silent:!1}){O("addResource",e,t,s);const n=void 0!==o.keySeparator?o.keySeparator:this.options.keySeparator;let r=[e,t];s&&(r=r.concat(n?s.split(n):s)),this.addNamespaces(t),c(this.data,r,i),o.silent||this.emit("added",e,t,s,i)}addResources(e,t,s,i={silent:!1}){O("addResources",e,t),Object.keys(s||{}).forEach(i=>{"__proto__"!==i&&"constructor"!==i&&this.addResource(e,t,i,s[i],{silent:!0})}),i.silent||this.emit("added",e,t,s)}addResourceBundle(e,t,s,i,o,n={silent:!1,skipCopy:!1}){O("addResourceBundle",e,t);const r=[e,t];this.addNamespaces(t);let a=h(this.data,r)||{};n.skipCopy||(s=JSON.parse(JSON.stringify(s))),i?p(a,s,o):a={...a,...s},c(this.data,r,a),n.silent||this.emit("added",e,t,s)}removeResourceBundle(e,t){this.hasResourceBundle(e,t)&&delete this.data[e][t],this.removeNamespaces(t),this.emit("removed",e,t)}hasResourceBundle(e,t){return void 0!==this.getResource(e,t)}getResourceBundle(e,t){return t||(t=this.options.defaultNS),this.getResource(e,t)}getDataByLanguage(e){return this.data[e]}hasLanguageSomeTranslations(e){const t=this.getDataByLanguage(e);return!!(t&&Object.keys(t)||[]).find(e=>{const s=t[e];return!!$.has(s)||!(!s||0===Object.keys(s).length)&&("object"==typeof s&&$.add(s),!0)})}toJSON(){return this.data}}const R=Symbol("i18next/PATH_KEY");function j(e,t){const{[R]:s}=e(function(){const e=[],t=Object.create(null);let s;return t.get=(i,o)=>(s?.revoke?.(),o===R?e:(e.push(o),s=Proxy.revocable(i,t),s.proxy)),Proxy.revocable(Object.create(null),t).proxy}()),i=t?.keySeparator||".",o=t?.nsSeparator??":",n="strict"===t?.enableSelector;if(s.length>1&&o){const e=t?.ns,r=n?Array.isArray(e)?e:e?[e]:null:Array.isArray(e)?e:null;if(r){if((n?r:r.length>1?r.slice(1):[]).includes(s[0]))return`${s[0]}${o}${s.slice(1).join(i)}`}}return s.join(i)}const P=e=>0===e||"bigint"==typeof e&&!e,N=t=>!e(t)&&"boolean"!=typeof t&&"number"!=typeof t;class E extends w{constructor(e,t={}){var s,i;super(),s=e,i=this,["resourceStore","languageUtils","pluralResolver","interpolator","backendConnector","i18nFormat","utils","postProcessors"].forEach(e=>{s[e]&&(i[e]=s[e])}),this.options=t,void 0===this.options.keySeparator&&(this.options.keySeparator="."),this.logger=(e.logger||S).create("translator"),this.checkedLoadedFor={}}changeLanguage(e){e&&(this.language=e)}exists(e,t={interpolation:{}}){const s={...t};if(null==e)return!1;const i=this.resolve(e,s);if(void 0===i?.res)return!1;const o=N(i.res);return!1!==s.returnObjects||!o}extractFromKey(t,s){let i=void 0!==s.nsSeparator?s.nsSeparator:this.options.nsSeparator;void 0===i&&(i=":");const o=void 0!==s.keySeparator?s.keySeparator:this.options.keySeparator;let n=s.ns||this.options.defaultNS||[];const r=i&&t.includes(i),a=r&&!this.options.userDefinedKeySeparator&&!s.keySeparator&&!this.options.userDefinedNsSeparator&&!s.nsSeparator&&!((e,t,s)=>{t=t||"",s=s||"";const i=m.filter(e=>!t.includes(e)&&!s.includes(e));if(0===i.length)return!0;const o=y.getRegExp(`(${i.map(e=>"?"===e?"\\?":e).join("|")})`);let n=!o.test(e);if(!n){const t=e.indexOf(s);t>0&&!o.test(e.substring(0,t))&&(n=!0)}return n})(t,i,o);if(r&&!a){const s=t.match(this.interpolator.nestingRegexp);if(s&&s.length>0)return{key:t,namespaces:e(n)?[n]:n};const r=t.split(i);(i!==o||i===o&&this.options.ns.includes(r[0]))&&(n=r.shift()),t=r.join(!1===o?i:o)}return{key:t,namespaces:e(n)?[n]:n}}translate(t,s,i){let o="object"==typeof s?{...s}:s;if("object"!=typeof o&&this.options.overloadTranslationOptionHandler&&(o=this.options.overloadTranslationOptionHandler(arguments)),"object"==typeof o&&(o={...o}),o||(o={}),null==t)return"";"function"==typeof t&&(t=j(t,{...this.options,...o})),Array.isArray(t)||(t=[String(t)]),t=t.map(e=>"function"==typeof e?j(e,{...this.options,...o}):String(e));const n=void 0!==o.returnDetails?o.returnDetails:this.options.returnDetails,r=void 0!==o.keySeparator?o.keySeparator:this.options.keySeparator,{key:a,namespaces:l}=this.extractFromKey(t[t.length-1],o),c=l[l.length-1];let h=void 0!==o.nsSeparator?o.nsSeparator:this.options.nsSeparator;void 0===h&&(h=":");const u=o.lng||this.language,p=o.appendNamespaceToCIMode||this.options.appendNamespaceToCIMode;if("cimode"===u?.toLowerCase())return p?n?{res:`${c}${h}${a}`,usedKey:a,exactUsedKey:a,usedLng:u,usedNS:c,usedParams:this.getUsedParamsDetails(o)}:`${c}${h}${a}`:n?{res:a,usedKey:a,exactUsedKey:a,usedLng:u,usedNS:c,usedParams:this.getUsedParamsDetails(o)}:a;const g=this.resolve(t,o);let d=g?.res;const f=g?.usedKey||a,m=g?.exactUsedKey||a,y=void 0!==o.joinArrays?o.joinArrays:this.options.joinArrays,b=!this.i18nFormat||this.i18nFormat.handleAsObject,v=void 0!==o.count&&!e(o.count),x=E.hasDefaultValue(o),k=v?this.pluralResolver.getSuffix(u,o.count,o):"",S=o.ordinal&&v?this.pluralResolver.getSuffix(u,o.count,{ordinal:!1}):"",L=v&&!o.ordinal&&P(o.count),w=this.options.pluralSeparator,$=o.defaultValue??(v?o[`defaultValue${o.ordinal?`${w}ordinal${w}`:w}other`]:void 0),O=o[`defaultValue${k}`]??o[`defaultValue${S}`]??$,C=(L?o[`defaultValue${w}zero`]:void 0)??O;let R=d;b&&!d&&x&&(R=C);const F=N(R),A=Object.prototype.toString.apply(R),T=b&&R&&F&&!["[object Number]","[object Function]","[object RegExp]"].includes(A)&&!(e(y)&&Array.isArray(R)),V=T&&!o.returnObjects&&!this.options.returnObjects;if(V&&this.options.returnedObjectHandler){const e=this.options.returnedObjectHandler(f,R,{...o,ns:l});return n?(g.res=e,g.usedParams=this.getUsedParamsDetails(o),g):e}if(V&&this.logger.warn("accessing an object - but returnObjects options is not enabled!"),T&&!V){if(r){const e=Array.isArray(R),t=e?[]:{},s=e?m:f;for(const e in R)if(Object.prototype.hasOwnProperty.call(R,e)){const i=`${s}${r}${e}`;t[e]=x&&!d?this.translate(i,{...o,defaultValue:N(C)?C[e]:void 0,joinArrays:!1,ns:l}):this.translate(i,{...o,joinArrays:!1,ns:l}),t[e]===i&&(t[e]=R[e])}d=t}}else if(b&&e(y)&&Array.isArray(d))d=d.join(y),d&&(d=this.extendTranslation(d,t,o,g,i));else{let e=!1,s=!1;V&&(d=void 0),this.isValidLookup(d)||!x||V&&N(C)||(e=!0,d=C),this.isValidLookup(d)||e&&""===d||(s=!0,d=a);const n=(o.missingKeyNoValueFallbackToKey||this.options.missingKeyNoValueFallbackToKey)&&s?void 0:d,l=x&&C!==d&&this.options.updateMissing;if(!V&&(s||e||l)){if(this.logger.log(l?"updateKey":"missingKey",u,c,v&&!l?`${a}${this.pluralResolver.getSuffix(u,o.count,o)}`:a,l?C:d),r&&this.logger.debug){const e=this.resolve(a,{...o,keySeparator:!1});e&&e.res&&this.logger.warn("Seems the loaded translations were in flat JSON format instead of nested. Either set keySeparator: false on init or make sure your translations are published in nested format.")}let e=[];const t=this.languageUtils.getFallbackCodes(this.options.fallbackLng,o.lng||this.language);if("fallback"===this.options.saveMissingTo&&t&&t[0])for(let s=0;s<t.length;s++)e.push(t[s]);else"all"===this.options.saveMissingTo?e=this.languageUtils.toResolveHierarchy(o.lng||this.language):e.push(o.lng||this.language);const s=(e,t,s)=>{const i=x&&s!==d?s:n;this.options.missingKeyHandler?this.options.missingKeyHandler(e,c,t,i,l,o):this.backendConnector?.saveMissing&&this.backendConnector.saveMissing(e,c,t,i,l,o,void 0,this.utils?.hasLoadedNamespace),this.emit("missingKey",e,c,t,d)};this.options.saveMissing&&(this.options.saveMissingPlurals&&v?e.forEach(e=>{const t=this.pluralResolver.getSuffixes(e,o),i=o[`defaultValue${w}zero`];L&&null!=i&&!t.includes(`${w}zero`)&&t.push(`${w}zero`),t.forEach(t=>{s([e],a+t,o[`defaultValue${t}`]??(t===k?O:$)??C)})}):s(e,a,C))}d=this.extendTranslation(d,t,o,g,i),s&&d===a&&this.options.appendNamespaceToMissingKey&&(d=`${c}${h}${a}`),(s||e)&&this.options.parseMissingKeyHandler&&(d=this.options.parseMissingKeyHandler(this.options.appendNamespaceToMissingKey?`${c}${h}${a}`:a,e?d:void 0,o))}return n?(g.res=d,g.usedParams=this.getUsedParamsDetails(o),g):d}extendTranslation(t,s,i,o,n){if(this.i18nFormat?.parse)t=this.i18nFormat.parse(t,{...this.options.interpolation.defaultVariables,...i},i.lng||this.language||o.usedLng,o.usedNS,o.usedKey,{resolved:o});else if(!i.skipInterpolation){i.interpolation&&this.interpolator.init({...i,interpolation:{...this.options.interpolation,...i.interpolation}});const r=e(t)&&(void 0!==i?.interpolation?.skipOnVariables?i.interpolation.skipOnVariables:this.options.interpolation.skipOnVariables);let a;if(r){const e=t.includes(this.interpolator.nestingPrefixText)?t.match(this.interpolator.nestingRegexp):null;a=e&&e.length}let l=i.replace&&!e(i.replace)?i.replace:i;if(this.options.interpolation.defaultVariables&&(l={...this.options.interpolation.defaultVariables,...l}),t=this.interpolator.interpolate(t,l,i.lng||this.language||o.usedLng,i),r){const e=t.includes(this.interpolator.nestingPrefixText)?t.match(this.interpolator.nestingRegexp):null;a<(e&&e.length)&&(i.nest=!1)}!i.lng&&o&&o.res&&(i.lng=this.language||o.usedLng),!1!==i.nest&&(t=this.interpolator.nest(t,(...e)=>n?.[0]!==e[0]||i.context?this.translate(...e,s):(this.logger.warn(`It seems you are nesting recursively key: ${e[0]} in key: ${s[0]}`),null),i)),i.interpolation&&this.interpolator.reset()}const r=i.postProcess||this.options.postProcess,a=e(r)?[r]:r;if(null!=t&&a?.length&&!1!==i.applyPostProcessor){const e=this.options?.postProcessPassResolved?{i18nResolved:{...o,usedParams:this.getUsedParamsDetails(i)},...i}:i;a.forEach(i=>{const o=this.postProcessors?.[i];o?t=o.process(t,s,e,this)??t:this.logger.once(`postProcess:${i}`,"warn",`postProcess: '${i}' is not registered on this i18next instance; call use() with it on this instance`)})}return t}resolve(t,s={}){let i,o,n,r,a;return e(t)&&(t=[t]),Array.isArray(t)&&(t=t.map(e=>"function"==typeof e?j(e,{...this.options,...s}):e)),t.forEach(t=>{if(this.isValidLookup(i))return;const l=this.extractFromKey(t,s),c=l.key;o=c;let h=l.namespaces;this.options.fallbackNS&&(h=h.concat(this.options.fallbackNS));const u=void 0!==s.count&&!e(s.count),p=u&&!s.ordinal&&P(s.count),g=void 0!==s.context&&(e(s.context)||"number"==typeof s.context)&&""!==s.context,d=s.lngs?s.lngs:this.languageUtils.toResolveHierarchy(s.lng||this.language,s.fallbackLng);h.forEach(e=>{this.isValidLookup(i)||(a=e,this.checkedLoadedFor[`${d[0]}-${e}`]||!this.utils?.hasLoadedNamespace||this.utils?.hasLoadedNamespace(a)||(this.checkedLoadedFor[`${d[0]}-${e}`]=!0,this.logger.warn(`key "${o}" for languages "${d.join(", ")}" won't get resolved as namespace "${a}" was not yet loaded`,"This means something IS WRONG in your setup. You access the t function before i18next.init / i18next.loadNamespace / i18next.changeLanguage was done. Wait for the callback or Promise to resolve before accessing it!!!")),d.forEach(t=>{if(this.isValidLookup(i))return;r=t;const o=[c];if(this.i18nFormat?.addLookupKeys)this.i18nFormat.addLookupKeys(o,c,t,e,s);else{let e;u&&(e=this.pluralResolver.getSuffix(t,s.count,s));const i=`${this.options.pluralSeparator}zero`,n=`${this.options.pluralSeparator}ordinal${this.options.pluralSeparator}`;if(u&&(s.ordinal&&e.startsWith(n)&&o.push(c+e.replace(n,this.options.pluralSeparator)),o.push(c+e),p&&o.push(c+i)),g){const t=`${c}${this.options.contextSeparator||"_"}${s.context}`;o.push(t),u&&(s.ordinal&&e.startsWith(n)&&o.push(t+e.replace(n,this.options.pluralSeparator)),o.push(t+e),p&&o.push(t+i))}if(u){const t=`${s.ordinal?n:this.options.pluralSeparator}other`;e!==t&&(g&&o.unshift(`${c}${this.options.contextSeparator||"_"}${s.context}${t}`),o.unshift(c+t))}}let a;for(;a=o.pop();)this.isValidLookup(i)||(n=a,i=this.getResource(t,e,a,s))}))})}),{res:i,usedKey:o,exactUsedKey:n,usedLng:r,usedNS:a}}isValidLookup(e){return!(void 0===e||!this.options.returnNull&&null===e||!this.options.returnEmptyString&&""===e)}getResource(e,t,s,i={}){return this.i18nFormat?.getResource?this.i18nFormat.getResource(e,t,s,i):this.resourceStore.getResource(e,t,s,i)}getUsedParamsDetails(t={}){const s=["defaultValue","ordinal","context","replace","lng","lngs","fallbackLng","ns","keySeparator","nsSeparator","returnObjects","returnDetails","joinArrays","postProcess","interpolation"],i=t.replace&&!e(t.replace);let o=i?t.replace:t;if(i&&void 0!==t.count&&(o={...o,count:t.count}),this.options.interpolation.defaultVariables&&(o={...this.options.interpolation.defaultVariables,...o}),!i){o={...o};for(const e of s)delete o[e]}return o}static hasDefaultValue(e){for(const t in e)if(Object.prototype.hasOwnProperty.call(e,t)&&t.startsWith("defaultValue")&&void 0!==e[t])return!0;return!1}}class F{constructor(e,t=S){this.options=e,this.supportedLngs=this.options.supportedLngs||!1,this.logger=t.create("languageUtils"),this.resolveHierarchyCache={},this.formattedCodes=new Map}clearCache(){this.resolveHierarchyCache={},this.formattedCodes.clear()}getScriptPartFromCode(e){if(!(e=v(e))||!e.includes("-"))return null;const t=e.split("-");return 2===t.length?null:(t.pop(),"x"===t[t.length-1].toLowerCase()?null:this.formatLanguageCode(t.join("-")))}getLanguagePartFromCode(e){if(!(e=v(e)))return e;if(!e.includes("-"))return this.formatLanguageCode(e);const t=e.split("-");return this.formatLanguageCode(t[0])}formatLanguageCode(t){if(!e(t))return t;let s=this.formattedCodes.get(t);return void 0!==s||(s=this.formatUncached(t),this.formattedCodes.size>=1e3&&this.formattedCodes.clear(),this.formattedCodes.set(t,s)),s}formatUncached(e){const t=e.includes("-");if(t||!1!==this.options.cleanCode){let s;try{s=Intl.getCanonicalLocales(e)[0]}catch(e){}if(s&&(t||s.toLowerCase()===e.toLowerCase()))return this.options.lowerCaseLng?s.toLowerCase():s;if(s)return e.toLowerCase()}return this.options.lowerCaseLng||this.options.cleanCode&&!t?e.toLowerCase():e}isSupportedCode(e){if(("languageOnly"===this.options.load||this.options.nonExplicitSupportedLngs)&&(e=this.getLanguagePartFromCode(e)),!this.supportedLngs||!this.supportedLngs.length)return!0;if(!Array.isArray(this.supportedLngs))return this.supportedLngs.includes(e);const t=this.formatLanguageCode(e);return this.supportedLngs.some(e=>this.formatLanguageCode(e)===t)}getBestMatchFromCodes(e){if(!e)return null;let t;return e.forEach(e=>{if(t)return;const s=this.formatLanguageCode(e);this.options.supportedLngs&&!this.isSupportedCode(s)||(t=s)}),!t&&this.options.supportedLngs&&e.forEach(e=>{if(t)return;const s=this.getScriptPartFromCode(e);if(this.isSupportedCode(s))return t=s;const i=this.getLanguagePartFromCode(e);if(this.isSupportedCode(i))return t=i;t=this.options.supportedLngs.map(e=>this.formatLanguageCode(e)).find(e=>e===i||!(!e.includes("-")&&!i.includes("-"))&&!(!e.includes("-")||i.includes("-")||e.slice(0,e.indexOf("-"))!==i))}),t||(t=this.getFallbackCodes(this.options.fallbackLng)[0]),t}getFallbackCodes(t,s){if(!t)return[];if("function"==typeof t&&(t=t(s)),e(t)&&(t=[t]),Array.isArray(t))return t;const i=e=>Object.prototype.hasOwnProperty.call(t,e)?t[e]:void 0;if(!s)return i("default")||[];let o=i(s);return o||(o=i(this.getScriptPartFromCode(s))),o||(o=i(this.formatLanguageCode(s))),o||(o=i(this.getLanguagePartFromCode(s))),o||(o=i("default")),o||[]}toResolveHierarchy(t,s){const i=this.options.fallbackLng,o=Array.isArray(i)?i.join("|"):i;o!==this._cachedFallbackLng&&(this.resolveHierarchyCache={},this._cachedFallbackLng=o);const n=void 0===s||!1===s||e(s),r=void 0===s&&"function"==typeof this.options.fallbackLng;let a=null;if(e(t)&&n&&!r){let e;e=void 0===s?"undefined":!1===s?"boolean:false":`string:${s}`,a=`${t.length}:${t}|${e}`}if(null!==a){const e=this.resolveHierarchyCache[a];if(void 0!==e)return e.slice()}const l=this.getFallbackCodes((!1===s?[]:s)||this.options.fallbackLng||[],t),c=[],h=e=>{e&&(this.isSupportedCode(e)?c.push(e):this.logger.warn(`rejecting language code not found in supportedLngs: ${e}`))};return e(t)&&(t.includes("-")||t.includes("_"))?("languageOnly"!==this.options.load&&h(this.formatLanguageCode(t)),"languageOnly"!==this.options.load&&"currentOnly"!==this.options.load&&h(this.getScriptPartFromCode(t)),"currentOnly"!==this.options.load&&h(this.getLanguagePartFromCode(t))):e(t)&&h(this.formatLanguageCode(t)),l.forEach(e=>{const t=this.formatLanguageCode(e);c.includes(t)||h(t)}),null!==a?(Object.keys(this.resolveHierarchyCache).length>=1e3&&(this.resolveHierarchyCache={}),this.resolveHierarchyCache[a]=c,c.slice()):c}}const A={zero:0,one:1,two:2,few:3,many:4,other:5},T={select:e=>1===e?"one":"other",resolvedOptions:()=>({pluralCategories:["one","other"]})};class V{constructor(e,t={},s=S){this.languageUtils=e,this.options=t,this.logger=s.create("pluralResolver"),this.pluralRulesCache={}}clearCache(){this.pluralRulesCache={}}getRule(e,t={}){const s=v("dev"===e?"en":e),i=t.ordinal?"ordinal":"cardinal",o=JSON.stringify({cleanedCode:s,type:i});if(o in this.pluralRulesCache)return this.pluralRulesCache[o];let n;try{n=new Intl.PluralRules(s,{type:i})}catch(s){if("undefined"==typeof Intl)return this.logger.error("No Intl support, please use an Intl polyfill!"),T;if(!e.match(/-|_/))return T;const i=this.languageUtils.getLanguagePartFromCode(e);n=this.getRule(i,t)}return Object.keys(this.pluralRulesCache).length>=1e3&&(this.pluralRulesCache={}),this.pluralRulesCache[o]=n,n}needsPlural(e,t={}){let s=this.getRule(e,t);return s||(s=this.getRule("dev",t)),s?.resolvedOptions().pluralCategories.length>1}getPluralFormsOfKey(e,t,s={}){return this.getSuffixes(e,s).map(e=>`${t}${e}`)}getSuffixes(e,t={}){let s=this.getRule(e,t);return s||(s=this.getRule("dev",t)),s?s.resolvedOptions().pluralCategories.sort((e,t)=>A[e]-A[t]).map(e=>`${this.options.prepend}${t.ordinal?`ordinal${this.options.prepend}`:""}${e}`):[]}getSuffix(e,t,s={}){const i=this.getRule(e,s);if(i){const e="bigint"==typeof t?Number(t):t;return`${this.options.prepend}${s.ordinal?`ordinal${this.options.prepend}`:""}${i.select(e)}`}return this.logger.warn(`no plural rule found for: ${e}`),this.getSuffix("dev",t,s)}}const I=(t,s,i,o=".",n=!0)=>{let r=((e,t,s)=>{const i=h(e,s);return void 0!==i?i:h(t,s)})(t,s,i);return null==r&&n&&e(i)&&(r=b(t,i,o),void 0===r&&(r=b(s,i,o))),r},D=e=>s(e).replace(/["'\\&<>\u0000-\u001f]/g,e=>`\\u${e.charCodeAt(0).toString(16).padStart(4,"0")}`);class U{constructor(e={},t=S){this.logger=t.create("interpolator"),this.options=e,this.format=e?.interpolation?.format||(e=>e),this.init(e)}init(e={}){e.interpolation||(e.interpolation={escapeValue:!0});const{escape:t,escapeValue:s,useRawValueToEscape:i,prefix:o,suffix:n,formatSeparator:r,unescapeSuffix:a,unescapePrefix:l,nestingPrefix:c,nestingSuffix:h,nestingOptionsSeparator:u,maxReplaces:p,alwaysFormat:d}=e.interpolation;this.escape=void 0!==t?t:f,this.escapeValue=void 0===s||s,this.useRawValueToEscape=void 0!==i&&i,this.prefix=o?g(o):"{{",this.suffix=n?g(n):"}}",this.formatSeparator=r||",",this.unescapePrefix=a?"":l?g(l):"-",this.unescapeSuffix=this.unescapePrefix?"":a?g(a):"",this.prefixText=o||"{{",this.nestingPrefixText=c||"$t(",this.nestingPrefix=g(c||"$t("),this.nestingSuffix=g(h||")"),this.nestingOptionsSeparator=u||",",this.maxReplaces=p||1e3,this.alwaysFormat=void 0!==d&&d,this.resetRegExp()}reset(){this.options&&this.init(this.options)}resetRegExp(){const e=(e,t)=>e?.source===t?(e.lastIndex=0,e):new RegExp(t,"g");this.regexp=e(this.regexp,`${this.prefix}(.+?)${this.suffix}`),this.regexpUnescape=e(this.regexpUnescape,`${this.prefix}${this.unescapePrefix}(.+?)${this.unescapeSuffix}${this.suffix}`),this.nestingRegexp=e(this.nestingRegexp,`${this.nestingPrefix}((?:[^()"']|"[^"]*"|'[^']*'|\\((?:[^()"']|"[^"]*"|'[^']*')*\\))*?)${this.nestingSuffix}`)}interpolate(t,i,o,n,r){let a,l,c;const h=t,u=this.options&&this.options.interpolation&&this.options.interpolation.defaultVariables||{},p=e=>{if(!e.includes(this.formatSeparator)){const t=I(i,u,e,this.options.keySeparator,this.options.ignoreJSONStructure);return this.alwaysFormat?this.format(t,void 0,o,{...n,...i,interpolationkey:e}):t}const t=e.split(this.formatSeparator),s=t.shift().trim(),r=t.join(this.formatSeparator).trim();return this.format(I(i,u,s,this.options.keySeparator,this.options.ignoreJSONStructure),r,o,{...n,...i,interpolationkey:s})};this.resetRegExp(),"string"==typeof t&&/\$t\([^)]*\{[^}]*\{\{-/.test(t)&&this.logger.warn("nesting options string contains a variable inserted unescaped with {{- }}: if its value is attacker-controlled it can inject additional nesting options (e.g. redirect lng/ns). Use {{var}} there, which is escaped for the options, or sanitise untrusted input before passing it to t().");const d=n?.missingInterpolationHandler||this.options.missingInterpolationHandler,f=void 0!==n?.interpolation?.skipOnVariables?n.interpolation.skipOnVariables:this.options.interpolation.skipOnVariables;if(e(t)&&!t.includes(this.prefixText))return t;if(!r&&(r=e=>this.escapeValue?this.escape(e):e,e(t)&&t.includes(this.nestingPrefixText))){const e=new RegExp(this.nestingRegexp),s=new RegExp(`${g(this.nestingOptionsSeparator)}[ ]*{`);let a,l="",c=0;for(;a=e.exec(t);){const e=a.index+this.nestingPrefixText.length,h=s.exec(a[1]),u=h?e+h.index+h[0].length-1:-1,p=e+a[1].lastIndexOf("}")+1;-1!==u&&p>u&&!t.startsWith(this.prefixText,u)&&(l+=this.interpolate(t.slice(c,u),i,o,n,r)+t.slice(u,p),c=p)}if(c)return l+this.interpolate(t.slice(c),i,o,n,r)}const m=[{regex:this.regexpUnescape,safeValue:e=>e},{regex:this.regexp,safeValue:r}],y=[];let b=0;return m.forEach(i=>{for(c=0;a=i.regex.exec(t);){const o=a.index-b,r=y.find(([e,t])=>o>=e&&o<t);if(r){i.regex.lastIndex=r[1]+b;continue}const u=a[1].trim();if(l=p(u),void 0===l)if("function"==typeof d){const s=d(t,a,n);l=e(s)?s:""}else if(n&&Object.prototype.hasOwnProperty.call(n,u.split(this.formatSeparator)[0].trim()))l="";else{if(f){this.logger.debug&&this.logger.once(`${h}\0${a[0]}`,"warn",`missed to pass in variable ${u} for interpolating ${h}`),l=a[0];continue}this.logger.warn(`missed to pass in variable ${u} for interpolating ${t}`),l=""}else e(l)||this.useRawValueToEscape||(l=s(l));const g=s(i.safeValue(l));if(t=t.slice(0,a.index)+g+t.slice(a.index+a[0].length),f?(i.regex===this.regexpUnescape?y.push([a.index,a.index+g.length]):b+=g.length-a[0].length,i.regex.lastIndex+=g.length,i.regex.lastIndex-=a[0].length):i.regex.lastIndex=0,c++,c>=this.maxReplaces)break}}),t}nest(t,i,o={}){let n,r,a;const l=(e,t)=>{const s=this.nestingOptionsSeparator;if(!e.includes(s))return e;const i=e.split(new RegExp(`${g(s)}[ ]*{`)),n=`{${i[1]}`;let r;e=i[0];const l=e=>{r=this.interpolate(n,t,o.lng,o,e);const s=r.match(/'/g),i=r.match(/"/g);return((s?.length??0)%2==0&&!i||(i?.length??0)%2!=0)&&(r=r.replace(/'/g,'"')),JSON.parse(r)};try{const e=l(D),s=this.escapeValue?Object.keys(e).filter(e=>e.startsWith("defaultValue")||"joinArrays"===e):[];if(s.length){const t=l(e=>D(this.escape(e)));s.forEach(s=>{e[s]=t[s]})}a=t?{...t,...e}:e}catch(t){return this.logger.warn(`failed parsing options string in nesting for key ${e}`,t),`${e}${s}${r}`}return a.defaultValue&&a.defaultValue.includes(this.prefix)&&delete a.defaultValue,e};if(e(t)&&!t.includes(this.nestingPrefixText))return t;const c=new RegExp(this.nestingRegexp);let h="",u=0;for(;n=c.exec(t);){let p=[];a={...o},a=a.replace&&!e(a.replace)?a.replace:a,a.applyPostProcessor=!1,delete a.defaultValue;const g=/{.*}/s.test(n[1])?n[1].lastIndexOf("}")+1:n[1].indexOf(this.formatSeparator);if(-1!==g&&(p=n[1].slice(g).split(this.formatSeparator).map(e=>e.trim()).filter(Boolean),n[1]=n[1].slice(0,g)),r=i(l.call(this,n[1].trim(),a),a),r&&n[0]===t&&!e(r))return r;e(r)||(r=s(r)),r||(this.logger.warn(`missed to resolve ${n[1]} for nesting ${t}`),r=""),p.length&&(r=p.reduce((e,t)=>this.format(e,t,o.lng,{...o,interpolationkey:n[1].trim()}),r.trim())),h+=t.slice(u,n.index)+s(r),u=c.lastIndex,this.regexp.lastIndex=0}return u?h+t.slice(u):t}}const H=e=>{const t=new Map;return(s,i,o)=>{let n,r=o;o&&o.interpolationkey&&o.formatParams&&o.formatParams[o.interpolationkey]&&o[o.interpolationkey]&&(r={...r,[o.interpolationkey]:void 0});try{n=i+JSON.stringify(r)}catch(t){return e(v(i),o)(s)}let a=t.get(n);return a||(a=e(v(i),o),t.size>=1e3&&t.delete(t.keys().next().value),t.set(n,a)),a(s)}},K=e=>(t,s,i)=>e(v(s),i)(t);class z{constructor(e={}){this.logger=S.create("formatter"),this.options=e,this.init(e)}init(e,t={interpolation:{}}){e?.logger?.create&&(this.logger=e.logger.create("formatter")),this.formatSeparator=t.interpolation.formatSeparator||",";const s=t.cacheInBuiltFormats?H:K;this.formats={number:s((e,t)=>{const s=new Intl.NumberFormat(e,{...t});return e=>s.format(e)}),currency:s((e,t)=>{const s=new Intl.NumberFormat(e,{...t,style:"currency"});return e=>s.format(e)}),datetime:s((e,t)=>{const s=new Intl.DateTimeFormat(e,{...t});return e=>s.format(e)}),relativetime:s((e,t)=>{const s=new Intl.RelativeTimeFormat(e,{...t});return e=>s.format(e,t.range||"day")}),list:s((e,t)=>{const s=new Intl.ListFormat(e,{...t});return e=>s.format(e)})}}add(e,t){this.formats[e.toLowerCase().trim()]=t}addCached(e,t){this.formats[e.toLowerCase().trim()]=H(t)}format(e,t,s,i={}){if(!t)return e;if(null==e)return e;const o=t.split(this.formatSeparator),n=[];for(let e=0;e<o.length;e++){let t=o[e];for(;t.indexOf("(")>-1&&!t.includes(")")&&e+1<o.length;)t=`${t}${this.formatSeparator}${o[++e]}`;n.push(t)}return n.reduce((e,t)=>{const{formatName:o,formatOptions:n}=(e=>{let t=e.toLowerCase().trim();const s={};if(e.includes("(")){const i=e.split("(");t=i[0].toLowerCase().trim();const o=i[1].slice(0,-1);"currency"!==t||o.includes(":")?"relativetime"!==t||o.includes(":")?o.split(";").forEach(e=>{if(e){const[t,...i]=e.split(":"),o=i.join(":").trim().replace(/^'+|'+$/g,""),n=t.trim();s[n]||(s[n]=o),"false"===o&&(s[n]=!1),"true"===o&&(s[n]=!0),isNaN(o)||""===o.trim()||(s[n]=parseFloat(o))}}):s.range||(s.range=o.trim()):s.currency||(s.currency=o.trim())}return{formatName:t,formatOptions:s}})(t);if(this.formats[o]){let t=e;try{const r=i?.formatParams?.[i.interpolationkey]||{},a=r.locale||r.lng||i.locale||i.lng||s;t=this.formats[o](e,a,{...n,...i,...r})}catch(e){this.logger.warn(e)}return t}return this.logger.warn(`there was no format function for ${o}`),e},e)}}class M extends w{constructor(e,t,s,i={}){super(),this.backend=e,this.store=t,this.services=s,this.languageUtils=s.languageUtils,this.options=i,this.logger=(s.logger||S).create("backendConnector"),this.waitingReads=[],this.maxParallelReads=i.maxParallelReads||10,this.readingCalls=0,this.maxRetries=i.maxRetries>=0?i.maxRetries:5,this.retryTimeout=i.retryTimeout>=1?i.retryTimeout:350,this.state={},this.failed=new Set,this.queue=[],this.backend?.init?.(s,i.backend,i),this.callbackApi=o(this.backend),this.backend&&void 0===this.callbackApi&&(this.backend.read||this.backend.create)&&this.logger.deprecate("backend: set callbackApi to declare the calling convention (true: read(language, namespace, callback) and create(languages, namespace, key, fallbackValue, callback, options); false: both return a promise or a value); guessing it from the number of parameters is deprecated")}queueLoad(e,t,s,i){const o={},n={},r={},a={};return e.forEach(e=>{let i=!0;t.forEach(t=>{const r=`${e}|${t}`;!s.reload&&this.store.hasResourceBundle(e,t)?this.state[r]=2:!s.reload&&this.state[r]<0||(1===this.state[r]?void 0===n[r]&&(n[r]=!0):(this.state[r]=1,i=!1,void 0===n[r]&&(n[r]=!0),void 0===o[r]&&(o[r]=!0),void 0===a[t]&&(a[t]=!0)))}),i||(r[e]=!0)}),(Object.keys(o).length||Object.keys(n).length)&&this.queue.push({pending:n,pendingCount:Object.keys(n).length,loaded:{},errors:[],callback:i}),{toLoad:Object.keys(o),pending:Object.keys(n),toLoadLanguages:Object.keys(r),toLoadNamespaces:Object.keys(a)}}loaded(e,t,s){const i=e.split("|"),o=i[0],n=i[1];if(t&&this.emit("failedLoading",o,n,t),!t&&s&&this.store.addResourceBundle(o,n,s,void 0,void 0,{skipCopy:!0}),this.state[e]=t?-1:2,t&&s&&(this.state[e]=0),this.failed.delete(e),t&&(this.failed.add(e),this.failed.size>1e3)){const e=this.failed.values().next().value;this.failed.delete(e),this.state[e]<1&&delete this.state[e]}const r={},a=[];if(this.queue.forEach(s=>{if(((e,t,s)=>{const{obj:i,k:o}=l(e,t,Object);Object.prototype.hasOwnProperty.call(i,o)&&i[o]||(i[o]=[]),i[o].push(s)})(s.loaded,[o],n),((e,t)=>{void 0!==e.pending[t]&&(delete e.pending[t],e.pendingCount--)})(s,e),t&&s.errors.push(t),0===s.pendingCount&&!s.done){Object.keys(s.loaded).forEach(e=>{Object.prototype.hasOwnProperty.call(r,e)||(r[e]={});const t=s.loaded[e];t.length&&t.forEach(t=>{void 0===r[e][t]&&(r[e][t]=!0)})}),s.done=!0;try{s.errors.length?s.callback(s.errors):s.callback()}catch(e){a.push(e)}}}),this.queue=this.queue.filter(e=>!e.done),this.emit("loaded",r),a.length)throw a[0]}read(e,t,s,i=0,o=this.retryTimeout,n){if(!e.length)return n(null,{});if(this.readingCalls>=this.maxParallelReads)return void this.waitingReads.push({lng:e,ns:t,fcName:s,tried:i,wait:o,callback:n});this.readingCalls++;const r=(r,a)=>{if(this.readingCalls--,this.waitingReads.length>0){const e=this.waitingReads.shift();this.read(e.lng,e.ns,e.fcName,e.tried,e.wait,e.callback)}r&&a&&i<this.maxRetries?setTimeout(()=>{this.read(e,t,s,i+1,2*o,n)},o):n(r,a)},a=this.backend[s].bind(this.backend);if(!1===this.callbackApi||void 0===this.callbackApi&&2===a.length){let s;try{s=a(e,t)}catch(e){return void r(e)}return void(s&&"function"==typeof s.then?s.then(e=>r(null,e),r):r(null,s))}return a(e,t,r)}prepareLoading(t,s,i={},o){if(!this.backend)return this.logger.warn("No backend was added via i18next.use. Will not load resources."),o&&o();e(t)&&(t=this.languageUtils.toResolveHierarchy(t)),e(s)&&(s=[s]);const n=this.queueLoad(t,s,i,o);if(!n.toLoad.length)return n.pending.length||o(),null;n.toLoad.forEach(e=>{this.loadOne(e)})}load(e,t,s){this.prepareLoading(e,t,{},s)}reload(e,t,s){this.prepareLoading(e,t,{reload:!0},s)}loadOne(e,t=""){const s=e.split("|"),i=s[0],o=s[1];this.read(i,o,"read",void 0,void 0,(s,n)=>{s&&this.logger.warn(`${t}loading namespace ${o} for language ${i} failed`,s),!s&&n&&this.logger.log(`${t}loaded namespace ${o} for language ${i}`,n),this.loaded(e,s,n)})}saveMissing(e,t,s,i,o,n={},r=()=>{},a=this.newestCloneHasLoadedNamespace||this.services?.utils?.hasLoadedNamespace){if(!a||a(t)){if(null!=s&&""!==s){if(this.backend?.create){const a={...n,isUpdate:o},l=this.backend.create.bind(this.backend);if(!1===this.callbackApi||void 0===this.callbackApi&&l.length<6)try{let o;o=!1===this.callbackApi||5===l.length?l(e,t,s,i,a):l(e,t,s,i),o&&"function"==typeof o.then?o.then(e=>r(null,e)).catch(r):r(null,o)}catch(e){r(e)}else l(e,t,s,i,r,a)}e&&e[0]&&this.store.addResource(e[0],t,s,i)}}else this.logger.warn(`did not save key "${s}" as the namespace "${t}" was not yet loaded`,"This means something IS WRONG in your setup. You access the t function before i18next.init / i18next.loadNamespace / i18next.changeLanguage was done. Wait for the callback or Promise to resolve before accessing it!!!")}}const _=()=>({debug:!1,initAsync:!0,ns:["translation"],defaultNS:["translation"],fallbackLng:!1,fallbackNS:!1,supportedLngs:!1,nonExplicitSupportedLngs:!1,load:"all",preload:!1,keySeparator:".",nsSeparator:":",pluralSeparator:"_",contextSeparator:"_",enableSelector:!1,partialBundledLanguages:!1,saveMissing:!1,updateMissing:!1,saveMissingTo:"fallback",saveMissingPlurals:!0,missingKeyHandler:!1,missingInterpolationHandler:!1,postProcess:!1,postProcessPassResolved:!1,returnNull:!1,returnEmptyString:!1,returnObjects:!1,joinArrays:!1,returnedObjectHandler:!1,parseMissingKeyHandler:!1,appendNamespaceToMissingKey:!1,appendNamespaceToCIMode:!1,overloadTranslationOptionHandler:t=>{let s={};if("object"==typeof t[1]&&(s=t[1]),e(t[1])&&(s.defaultValue=t[1]),e(t[2])&&(s.tDescription=t[2]),"object"==typeof t[2]||"object"==typeof t[3]){const e=t[3]||t[2];Object.keys(e).forEach(t=>{s[t]=e[t]})}return s},interpolation:{escapeValue:!0,prefix:"{{",suffix:"}}",formatSeparator:",",unescapePrefix:"-",nestingPrefix:"$t(",nestingSuffix:")",nestingOptionsSeparator:",",maxReplaces:1e3,skipOnVariables:!0},cacheInBuiltFormats:!0}),B=t=>(e(t.ns)&&(t.ns=[t.ns]),e(t.fallbackLng)&&(t.fallbackLng=[t.fallbackLng]),e(t.fallbackNS)&&(t.fallbackNS=[t.fallbackNS]),t.supportedLngs&&!t.supportedLngs.includes("cimode")&&(t.supportedLngs=t.supportedLngs.concat(["cimode"])),t),W=()=>{},J=e=>{const t=_(),s={...t,...e};return s.interpolation={...t.interpolation,...e.interpolation},"function"!=typeof s.overloadTranslationOptionHandler&&(s.overloadTranslationOptionHandler=t.overloadTranslationOptionHandler),s},q=t=>{const s=[].concat(t.supportedLngs||[],t.preload||[]);s.push(...Object.keys(t.resources||{}));const i=t.fallbackLng;return e(i)||Array.isArray(i)?s.push(...[].concat(i)):i&&"object"==typeof i&&Object.keys(i).forEach(e=>{"default"!==e&&s.push(e),s.push(...[].concat(i[e]))}),s},Y=(t,s)=>!(!e(s)||i(s)||t.configuredLngs?.has(s))&&(t.logger.once(`lng:${s}`,"warn",`refused the language code '${s.slice(0,64)}' from lng, changeLanguage(), the language detector or loadLanguages(): it is not configured and has other characters than letters, digits, '-', '_', '@' and '.' (or '..', or more than 128). List it in supportedLngs to use it`),!0);class Q extends w{constructor(e={},t){var s;if(super(),this.userOptions=B(e),this.options=J(this.userOptions),this.services={postProcessors:Object.create(null)},this.logger=new k(null,this.options),this.modules={external:[]},s=this,Object.getOwnPropertyNames(Object.getPrototypeOf(s)).forEach(e=>{"function"==typeof s[e]&&(s[e]=s[e].bind(s))}),t&&!this.isInitialized&&!e.isClone){if(!this.userOptions.initAsync)return this.init(e,t),this;setTimeout(()=>{this.init(e,t)},0)}}init(s={},i){this.isInitializing=!0,"function"==typeof s&&(i=s,s={}),null==s.defaultNS&&s.ns&&(e(s.ns)?s.defaultNS=s.ns:s.ns.includes("translation")||(s.defaultNS=s.ns[0])),B(s);const n={...this.userOptions,...s};this.options=J({...this.options,...s}),void 0!==n.keySeparator&&(this.options.userDefinedKeySeparator=n.keySeparator),void 0!==n.nsSeparator&&(this.options.userDefinedNsSeparator=n.nsSeparator),this.options.isClone||(this.configuredLngs=new Set([...this.configuredLngs||[],...q(n)]));const r=e=>e?"function"==typeof e?new e:e:null;if(!this.options.isClone){this.logger.init(r(this.modules.logger),this.options);const{logger:e}=this;let t;this.pendingWarnings?.forEach(e=>this.logger.warn(e)),this.pendingWarnings=void 0,t=this.modules.formatter?this.modules.formatter:z;const s=new F(this.options,e);this.store=new C(this.options.resources,this.options,e);const i=this.services;i.logger=e,i.resourceStore=this.store,i.languageUtils=s,i.pluralResolver=new V(s,{prepend:this.options.pluralSeparator},e),t&&(i.formatter=r(t),i.formatter.init&&i.formatter.init(i,this.options),this.options.interpolation.format=i.formatter.format.bind(i.formatter)),i.interpolator=new U(this.options,e),i.utils={hasLoadedNamespace:this.hasLoadedNamespace.bind(this),reloadResources:this.reloadResources.bind(this)},i.backendConnector=new M(r(this.modules.backend),i.resourceStore,i,this.options),i.backendConnector.on("*",(e,...t)=>{this.emit(e,...t)}),this.modules.languageDetector&&(i.languageDetector=r(this.modules.languageDetector),i.languageDetector.init&&i.languageDetector.init(i,this.options.detection,this.options),i.languageDetector.async&&void 0===o(i.languageDetector)&&this.logger.deprecate("languageDetector: set callbackApi to declare how the async detect() answers (true: detect(callback); false: detect() returns a promise); guessing it from the number of parameters is deprecated")),this.modules.i18nFormat&&(i.i18nFormat=r(this.modules.i18nFormat),i.i18nFormat.init&&i.i18nFormat.init(this)),this.translator=new E(this.services,this.options),this.translator.on("*",(e,...t)=>{this.emit(e,...t)}),this.modules.external.forEach(e=>{e.init&&e.init(this)})}if(this.format=this.options.interpolation.format,i||(i=W),this.options.fallbackLng&&!this.services.languageDetector&&!this.options.lng){const e=this.services.languageUtils.getFallbackCodes(this.options.fallbackLng);e.length>0&&"dev"!==e[0]&&(this.options.lng=e[0])}this.services.languageDetector||this.options.lng||this.logger.warn("init: no languageDetector is used and no lng is defined");["getResource","hasResourceBundle","getResourceBundle","getDataByLanguage"].forEach(e=>{this[e]=(...t)=>this.store[e](...t)});["addResource","addResources","addResourceBundle","removeResourceBundle"].forEach(e=>{this[e]=(...t)=>(this.store[e](...t),this)});const a=t(),l=()=>{const e=(e,t)=>{this.isInitializing=!1,this.isInitialized&&!this.initializedStoreOnce&&this.logger.warn("init: i18next is already initialized. You should call init just once!"),this.isInitialized=!0,this.options.isClone||this.logger.log("initialized",this.options),this.emit("initialized",this.options),a.resolve(t),i(e,t)};if((this.languages||this.isLanguageChangingTo)&&!this.isInitialized)return e(null,this.t.bind(this));this.changeLanguage(this.options.lng,e)};return this.options.resources||!this.options.initAsync?l():setTimeout(l,0),a}loadResources(t,s=W){let i=s;const o=e(t)?t:this.language;if("function"==typeof t&&(i=t),!this.options.resources||this.options.partialBundledLanguages){if("cimode"===o?.toLowerCase()&&(!this.options.preload||0===this.options.preload.length))return i();const e=[],t=t=>{if(!t)return;if("cimode"===t)return;this.services.languageUtils.toResolveHierarchy(t).forEach(t=>{"cimode"!==t&&(e.includes(t)||e.push(t))})};if(o)t(o);else{this.services.languageUtils.getFallbackCodes(this.options.fallbackLng).forEach(e=>t(e))}this.options.preload?.forEach?.(e=>t(e)),this.services.backendConnector.load(e,this.options.ns,e=>{e||this.resolvedLanguage||!this.language||this.setResolvedLanguage(this.language),i(e)})}else i(null)}reloadResources(e,s,i){const o=t();if("function"==typeof e&&(i=e,e=void 0),"function"==typeof s&&(i=s,s=void 0),!e){const t=Object.keys(this.services.backendConnector.state).map(e=>e.split("|")[0]);e=[...new Set([...this.languages||[],...t])].filter(e=>"cimode"!==e)}return s||(s=this.options.ns),i||(i=W),this.services.backendConnector.reload(e,s,e=>{o.resolve(),i(e)}),o}use(e){if(!e)throw new Error("You are passing an undefined module! Please check the object you are passing to i18next.use()");if(!e.type)throw new Error("You are passing a wrong module! Please check the object you are passing to i18next.use()");const t=t=>{if(this.modules[t]&&this.modules[t]!==e){const e=`use: this ${t} replaces the ${t} passed to an earlier use() call; only one ${t} is used per instance`;this.isInitializing||this.isInitialized?this.logger.warn(e):(this.pendingWarnings=this.pendingWarnings||[]).push(e)}this.modules[t]=e};return"backend"===e.type&&t("backend"),("logger"===e.type||e.log&&e.warn&&e.error)&&(this.modules.logger=e),"languageDetector"===e.type&&t("languageDetector"),"i18nFormat"===e.type&&t("i18nFormat"),"postProcessor"===e.type&&(this.services.postProcessors[e.name]=e),"formatter"===e.type&&t("formatter"),"3rdParty"===e.type&&this.modules.external.push(e),this}hydrate(e,t){return this.options.isClone?this:this.services.resourceStore?(e&&!this.initializedStoreOnce&&(this.services.resourceStore.data=e,Object.values(e).forEach(e=>{Object.keys(e).forEach(e=>{this.options.ns.includes(e)||this.options.ns.push(e)})}),this.initializedStoreOnce=!0,this.isInitialized=!0),t&&!this.initializedLanguageOnce&&(this.changeLanguage(t),this.initializedLanguageOnce=!0),this):(this.logger.warn("hydrate: call init() first, the instance has no resource store yet"),this)}setResolvedLanguage(e){if(e&&this.languages&&!["cimode","dev"].includes(e)){for(let e=0;e<this.languages.length;e++){const t=this.languages[e];if(!["cimode","dev"].includes(t)&&this.store.hasLanguageSomeTranslations(t)){this.resolvedLanguage=t;break}}this.resolvedLanguage||this.languages.includes(e)||!this.store.hasLanguageSomeTranslations(e)||(this.resolvedLanguage=e,this.languages.unshift(e))}}changeLanguage(s,i){this.isLanguageChangingTo=s;const n=t();this.emit("languageChanging",s);const r=e=>{this.language=e,this.languages=this.services.languageUtils.toResolveHierarchy(e),this.resolvedLanguage=void 0,this.setResolvedLanguage(e)},a=(e,t)=>{t?this.isLanguageChangingTo===s&&(r(t),this.translator.changeLanguage(t),this.isLanguageChangingTo=void 0,this.emit("languageChanged",t),this.logger.log("languageChanged",t)):this.isLanguageChangingTo=void 0,n.resolve((...e)=>this.t(...e)),i&&i(e,(...e)=>this.t(...e))},l=t=>{s||t||!this.services.languageDetector||(t=[]);const{supportedLngs:i}=this.options;if(t&&!i){const e=[].concat(t).filter(e=>!Y(this,e));e.length<[].concat(t).length&&(t=e)}const o=e(t)?t:t&&t[0];let n=this.store.hasLanguageSomeTranslations(o)?o:this.services.languageUtils.getBestMatchFromCodes(e(t)?[t]:t);i&&Y(this,n)&&(n=this.services.languageUtils.getBestMatchFromCodes([])),n&&(this.language||r(n),this.translator.language||this.translator.changeLanguage(n),this.services.languageDetector?.cacheUserLanguage?.(n)),this.loadResources(n,e=>{a(e,n)})};if(s||!this.services.languageDetector||this.services.languageDetector.async)if(!s&&this.services.languageDetector&&this.services.languageDetector.async){const e=o(this.services.languageDetector);!1===e||void 0===e&&0===this.services.languageDetector.detect.length?this.services.languageDetector.detect().then(l):this.services.languageDetector.detect(l)}else l(s);else l(this.services.languageDetector.detect());return n}getFixedT(t,s,i,o){const n=o?.scopeNs,r=(e,t,...s)=>{let o;o="object"!=typeof t?this.options.overloadTranslationOptionHandler([e,t].concat(s)):{...t},o.lng=o.lng||r.lng,o.lngs=o.lngs||r.lngs;const a=void 0!==o.ns&&null!==o.ns;o.ns=o.ns||r.ns,""!==o.keyPrefix&&(o.keyPrefix=o.keyPrefix||i||r.keyPrefix);const l={...this.options,...o};Array.isArray(n)&&!a&&(l.ns=n),"function"==typeof o.keyPrefix&&(o.keyPrefix=j(o.keyPrefix,l));const c=this.options.keySeparator||".";let h;return o.keyPrefix&&Array.isArray(e)?h=e.map(e=>("function"==typeof e&&(e=j(e,l)),`${o.keyPrefix}${c}${e}`)):("function"==typeof e&&(e=j(e,l)),h=o.keyPrefix?`${o.keyPrefix}${c}${e}`:e),this.t(h,o)};return e(t)?r.lng=t:r.lngs=t,r.ns=s,r.keyPrefix=i,r}t(...e){return this.translator?this.translator.translate(...e):(this.logger.warn("t: called before init(); returning an empty string"),"")}exists(...e){return this.translator?.exists(...e)}setDefaultNamespace(e){this.options.defaultNS=e,this.translator?.options&&(this.translator.options.defaultNS=e)}hasLoadedNamespace(e,t={}){if(!this.isInitialized)return this.logger.warn("hasLoadedNamespace: i18next was not initialized",this.languages),!1;if(!this.languages||!this.languages.length)return this.logger.warn("hasLoadedNamespace: i18n.languages were undefined or empty",this.languages),!1;const s=t.lng||this.resolvedLanguage||this.languages[0],i=!!this.options&&this.options.fallbackLng,o=this.languages[this.languages.length-1];if("cimode"===s.toLowerCase())return!0;const n=(e,t)=>{const s=this.services.backendConnector.state[`${e}|${t}`];return-1===s||0===s||2===s};if(t.precheck){const e=t.precheck(this,n);if(void 0!==e)return e}if(this.hasResourceBundle(s,e))return!0;if(!this.services.backendConnector.backend||this.options.resources&&!this.options.partialBundledLanguages)return!0;const{languageUtils:r}=this.services,a=t.lng?r.isSupportedCode(s)&&r.toResolveHierarchy(s,!1)[0]:s;return!(a&&!n(a,e)||i&&!n(o,e))}loadNamespaces(s,i){const o=t();return this.options.ns&&this.services.backendConnector?(e(s)&&(s=[s]),s.forEach(e=>{this.options.ns.includes(e)||this.options.ns.push(e)}),this.loadResources(e=>{o.resolve(),i&&i(e)}),o):(i&&i(),Promise.resolve())}loadLanguages(s,i){const o=t();e(s)&&(s=[s]);const n=this.options.preload||[],r=s.filter(e=>!n.includes(e)&&!Y(this,e)&&this.services.languageUtils.isSupportedCode(e));return r.length?(this.options.preload=n.concat(r),this.loadResources(e=>{o.resolve(),i&&i(e)}),o):(i&&i(),Promise.resolve())}dir(e){if(e||(e=this.resolvedLanguage||(this.languages?.length>0?this.languages[0]:this.language)),!e)return"ltr";try{const t=new Intl.Locale(e);if(t&&t.getTextInfo){const e=t.getTextInfo();if(e&&e.direction)return e.direction}}catch(e){}const t=this.services?.languageUtils||new F(_());return e.toLowerCase().indexOf("-latn")>1?"ltr":["ar","shu","sqr","ssh","xaa","yhd","yud","aao","abh","abv","acm","acq","acw","acx","acy","adf","ads","aeb","aec","afb","ajp","apc","apd","arb","arq","ars","ary","arz","auz","avl","ayh","ayl","ayn","ayp","bbz","pga","he","iw","ps","pbt","pbu","pst","prp","prd","ug","ur","ydd","yds","yih","ji","yi","hbo","men","xmn","fa","jpr","peo","pes","prs","dv","sam","ckb"].includes(t.getLanguagePartFromCode(e)?.toLowerCase())||e.toLowerCase().indexOf("-arab")>1?"rtl":"ltr"}static createInstance(e={},t){const s=new Q(e,t);return s.createInstance=Q.createInstance,s}cloneInstance(e={},t=W){const s=e.forkResourceStore;s&&delete(e={...e}).forkResourceStore;const i={...this.options,preload:!1,...e,isClone:!0},o=new Q(i);o.logger=void 0!==e.debug||void 0!==e.prefix?this.logger.clone(e):this.logger;if(["store","language"].forEach(e=>{o[e]=this[e]}),o.services={...this.services},o.services.postProcessors=Object.create(this.services.postProcessors),o.services.utils={...o.services.utils,hasLoadedNamespace:o.hasLoadedNamespace.bind(o),reloadResources:o.reloadResources.bind(o)},s){const e=t=>{const s=Array.isArray(t)?[...t]:{...t};return Object.keys(s).forEach(t=>{s[t]&&"object"==typeof s[t]&&(s[t]=e(s[t]))}),s},t=e(this.store.data);o.store=new C(t,i,this.logger),o.services.resourceStore=o.store}if(e.interpolation){const t={..._().interpolation,...this.options.interpolation,...e.interpolation},s={...i,interpolation:t};o.services.interpolator=new U(s,this.logger)}return o.configuredLngs=new Set([...this.configuredLngs||[],...q(e)]),o.translator=new E(o.services,i),o.translator.on("*",(e,...t)=>{o.emit(e,...t)}),o.init(i,t),o.translator.options=i,o.translator.backendConnector.newestCloneHasLoadedNamespace=o.hasLoadedNamespace.bind(o),o}toJSON(){return{options:this.options,store:this.store,language:this.language,languages:this.languages,resolvedLanguage:this.resolvedLanguage}}}const G=Q.createInstance();return G.keyFromSelector=j,G.isSafeLanguageCode=i,G});
</script>
<script>const LOCALES={"en":{"lang":{"native":"English","title":"Language"},"conn":{"on":"Connected","off":"Disconnected"},"common":{"back":"Back to home","close":"Close","save":"Save","cancel":"Cancel"},"tare":{"label":"Reset to 0","labelEsp":"Reset to 0 (cup placed)","busy":"Resetting...","ok":"Zeroed"},"tap":{"on":"Double tap to zero: on","off":"Double tap to zero: off","hint":"Tap the scale twice quickly to reset it to 0 (ignored while a brew is running). Turn it off if pouring triggers it by accident."},"run":{"start":"Start","stop":"Stop","again":"Again","auto":"Auto","manual":"Manual"},"warn":{"noResp":"HX711 is not responding. Check the DT, SCK, VCC and GND wires.","badSig":"Invalid HX711 signal (stuck value 0/-1). Check the wires and solder joints."},"raw":{"noise":"noise ±{{v}} g"},"label":{"weight":"Weight","time":"Time","flow":"Flow g/s","peak":"Peak g","ratio":"Ratio","params":"Parameters"},"home":{"current":"Current weight","pourDesc":"Brew V60 with a profile, a baseline curve and a timeline of pours.","espDesc":"Weigh the yield by ratio, time the shot, get a stop alert and grind tips.","calTitle":"Scale calibration","calDesc":"Calibrate the scale with a known weight."},"pour":{"title":"Pour over","chart":"Weight chart","baseline":"Baseline","actual":"Actual","timeline":"Pour timeline","profile":"Brew profile","coffee":"Coffee (g)","ratio":"Water ratio (1/N)","choose":"Choose profile","sub":"{{coffee}} g · 1:{{ratio}} · {{water}} g water","water":"Total water: <b>{{water}} g<\/b> · time {{time}}","bloom":"Bloom","n":"Pour {{n}}","nOf":"Pour {{n}}/{{total}}","end":"Finish","listSub":"{{by}} · {{n}} pours · {{time}}","traits":"Characteristics","cumul":"Cumulative water over time ({{coffee}} g coffee)","grind":"Grind","temp":"Water temperature","dripper":"Dripper","ratioTotal":"Ratio / total water","steps":"Pour steps","tip":"Tip","custom":{"title":"Create your own custom profile","total":"Total time (s)","rate":"Pour rate (g/s)","start":"Start (s)","share":"Water (% of total)","add":"Add pour","reset":"Restore default (1:15, 30/30/20/20)","err":"Check the values: the first pour starts at 0 s, start times increase, the ratio is between 5 and 30, the total time is after the last pour, and the percentages add up to 100%.","remove":"Remove pour","grams":"≈ grams","sum":"Total: <b>{{pct}}%<\/b> of {{water}} g water","hint":"Each pour gets a percentage of the total water (coffee × ratio). The percentages must add up to 100%. Example: 30 / 30 / 20 / 20."},"st":{"needCal":"Not calibrated: open Scale calibration","needTare":"Put the empty scale down, then press “Reset to 0”","readyAuto":"Ready · starts automatically above {{g}} g","readyManual":"Ready · press Start","done":"Done · {{w}} g / target {{target}} g","pouring":"(pouring)","draining":"(waiting for drain)","run":"target <b>{{tg}} g<\/b> · deviation <b>{{d}} g<\/b>","tareFail":"Reset failed: HX711 is not responding"}},"esp":{"title":"Espresso","yield":"Yield (in the cup)","chart":"Shot chart","flow":"Flow","target":"Target","recent":"Recent shots","clear":"Clear","noShots":"No shots yet.","goal":"Target {{tg}} g","settings":"Shot target","dose":"Coffee dose (g)","yieldRatio":"Yield ratio (1/N)","style":"Shot style (sets a suggested ratio and time)","tmin":"Minimum time (s)","tmax":"Maximum time (s)","lag":"Stop lag (s)","hint":"Time is counted from the <b>first drip<\/b> (if you count from when the pump starts, add about 5–8 s). “Stop lag”: the app signals stop when yield + flow × lag reaches the target, because a few drops still fall after the pump is switched off.","water":"Target: <b>{{tg}} g<\/b> in <b>{{min}}–{{max}} s<\/b>","custom":"Custom","nearest":"nearest {{name}}","doseYield":"Dose → yield","bDose":"Dose","bYield":"Yield","timeBand":"Target extraction time (green zone)","waterPressure":"Water / pressure","avgFlow":"Average flow","dial":"Adjust the shot (change one variable at a time, grind first)","d1":"Runs too fast, sour or weak taste","a1":"Grind finer, or raise the dose","d2":"Runs too slow, bitter or astringent taste","a2":"Grind coarser, or lower the dose","d3":"Sour but the timing is right","a3":"Raise the yield or the temperature","d4":"Bitter but the timing is right","a4":"Lower the yield or the temperature","tips":"Tips","tip1":"Weigh the dose to 0.1 g and use WDT to break up clumps.","tip2":"Put the cup on the scale and Reset to 0 before extracting.","tip3":"Pre-infusion of 3–8 s counts toward the extraction time.","result":"Shot result","fast":"Runs fast ({{t}} s &lt; {{min}} s): grind finer or raise the dose.","slow":"Runs slow ({{t}} s &gt; {{max}} s): grind coarser or lower the dose.","timeOk":"Time is within the target.","yieldOk":"Yield is on target.","over":"Over the target by {{d}} g: stop earlier (raise the “stop lag”).","under":"Short of the target by {{d}} g: stop later (lower the “stop lag”).","st":{"needCal":"Not calibrated: open Scale calibration","needTare":"Put the cup on the scale, then press “Reset to 0”","readyAuto":"Ready · starts automatically on the first drip","readyManual":"Ready · press Start when the pump turns on","done":"Done · {{w}} g · {{t}} s","stop":"<b style=\"color:var(--ok)\">STOP THE PUMP!<\/b> · {{left}} g left","run":"Extracting · <b>{{left}} g<\/b> left · {{phase}}","early":"early","inTime":"within the time window","late":"over time"}},"cal":{"title":"Scale calibration","section":"Calibrate with a reference weight","weight":"Reference weight (g)","start":"Start","hint":"Keep the scale <b>empty<\/b>, then press Start. When prompted, place the weight on the scale and keep it still.","factor":"Current factor: {{k}} count/gram","noFactor":"No calibration factor yet","invalid":"Enter a weight from 1 to 5000 g","s1":"1/2 Taking the zero point, keep the scale empty...","s2":"2/2 Place the {{w}} g weight on the scale and keep it still...","done":"Done! New factor: {{k}} count/gram. The scale was reset to 0.","timeout":"Timed out (30 s): no stable weight seen. Try again.","cancelled":"Cancelled."},"preset":{"ristretto":{"char":"Intense, concentrated, syrupy, deeply sweet, low acidity","desc":"A short extraction that takes the first part of the shot, so the body is thick and the flavour concentrated with little bitterness. Suits medium to dark roasts or milk drinks."},"espresso":{"char":"Balanced between sweet, sour and bitter","desc":"Today’s standard recipe (1:2, e.g. 18 g → 36 g, 25–30 s). The best starting point for dialling in the grind."},"normale":{"char":"Lighter, clear fruity notes and bright acidity","desc":"A slightly higher yield makes the shot brighter, with clearer aromatic notes; suits light to medium roasts."},"lungo":{"char":"Thinner, turns bitter or astringent if ground fine","desc":"A long extraction with more water. Needs a coarser grind to avoid over-extraction; suits light roasts, drunk without milk."}},"profiles":{"k46":{"name":"4:6 Method","by":"Tetsu Kasuya","desc":"5 equal pours of 20% each, at 0:00, 0:45, 1:30, 2:10 and 2:40. The first 40% (2 pours) tunes sweetness and acidity, the last 60% (3 pours) tunes strength. Done at 3:30. (20 g / 300 g, 1:15.)","grind":"Medium-coarse","temp":"Light roast 93 °C, medium 88 °C, dark 83 °C","dripper":"V60 or any cone dripper","flavor":"Lets you tune sweetness/acidity and strength separately: a bigger first pour is sweeter, a smaller one is brighter; more pours make it stronger. Clean, balanced, low astringency.","tip":"Pour gently and wait until the water has almost drained before the next pour."},"hoff":{"name":"V60 Ultimate","by":"James Hoffmann","desc":"Bloom with 2× the coffee weight (60 g) and swirl, at 0:45 pour to 60% (300 g) in 30 s, at 1:15 pour the rest (500 g) slowly in 30 s, then stir. Done at 3:30. (30 g / 500 g, 1:16.7.)","grind":"Medium-fine","temp":"95 °C","dripper":"V60 02, rinsed paper filter","flavor":"Sweet, clean, balanced and deep; the flat bed extracts evenly and is easy to repeat.","tip":"At 1:45 stir once clockwise and once counter-clockwise with a spoon, then swirl the dripper to flatten the bed."},"eqv60":{"name":"V60 4-pour","by":"Equator Coffees","desc":"Bloom with 2.5× the coffee (60 g), then 3 equal pours of 100 g every 30 seconds: 0:30, 1:00, 1:30. Serve when dripping stops, about 3:30. (24 g / 360 g, 1:15.)","grind":"Medium-fine","temp":"96 °C (205 °F, just off the boil)","dripper":"Hario V60","flavor":"Balanced and forgiving; a fixed 30 s rhythm makes it an easy everyday recipe.","tip":"Pour each 100 g in a spiral from the centre outwards, keeping the water level steady."},"sight":{"name":"V60 bloom + one pour","by":"Sightglass Coffee","desc":"Bloom with 1.5× the coffee (30 g) for 45 seconds, then one steady circular pour to the full amount. Done at 3:30–4:15. (20 g / 320 g, 1:16.)","grind":"Medium-fine","temp":"Boiled water rested 45–60 s (~95 °C)","dripper":"Hario V60 02, rinsed paper filter","flavor":"Even extraction with very few steps; the easiest recipe to repeat.","tip":"Pour slowly and steadily without touching the filter walls; drawdown takes 2:00–2:30."},"kal":{"name":"Kalita Wave","by":"LIGHT UP COFFEE","desc":"Bloom 40 g for 30 seconds, then pour to 110 g at 0:30, 170 g at 1:00 and 230 g at 1:30. Drawdown finishes at 2:30–3:00. (14 g / 230 g, 1:16.4.)","grind":"Medium","temp":"90 °C","dripper":"Kalita Wave (flat bottom)","flavor":"Bright and clean single cup; the flat bed is forgiving of uneven pouring.","tip":"Rinse the filter with separate water first. Grind finer if drawdown ends before 2:30, coarser if after 3:00."},"k46ice":{"name":"4:6 Iced","by":"Tetsu Kasuya","desc":"Brew strong (1:7.5) onto ice: 5 equal pours at 0:00, 0:40, 1:10, 1:40 and 2:10. Done at 3:00. (20 g / 150 g hot water + 80 g ice.)","grind":"Medium","temp":"90 °C","dripper":"Hario V60 01","flavor":"Fresh, clear fruity aroma, low bitterness; the ice chills the coffee instantly so volatile aromas are kept.","tip":"Put ice (4× the coffee weight, e.g. 80 g for 20 g) in the server first, press Reset to 0, then brew. The ratio here is for the hot water only."},"p4":{"name":"Custom","by":"Editable","desc":"Your own pour plan: set each pour’s start time and water share, the total time and the pouring rate.","grind":"Medium-coarse","temp":"92–94 °C","dripper":"V60","flavor":"Starts as 30/30/20/20 shares over 2:30 (60 · 60 · 40 · 40). Change it to build your own recipe.","tip":"Edit the pours below; changes are saved on this device."}}},"vi":{"lang":{"native":"Tiếng Việt","title":"Ngôn ngữ"},"conn":{"on":"Đã kết nối","off":"Mất kết nối"},"common":{"back":"Về trang chủ","close":"Đóng","save":"Lưu","cancel":"Hủy"},"tare":{"label":"Reset về 0","labelEsp":"Reset về 0 (đã đặt ly)","busy":"Đang reset...","ok":"Đã về 0"},"tap":{"on":"Chạm đúp để về 0: bật","off":"Chạm đúp để về 0: tắt","hint":"Chạm nhanh hai lần vào cân để reset về 0 (bỏ qua khi đang pha). Tắt nếu khi rót bị kích hoạt nhầm."},"run":{"start":"Bắt đầu","stop":"Dừng","again":"Làm lại","auto":"Tự động","manual":"Thủ công"},"warn":{"noResp":"HX711 không phản hồi. Kiểm tra dây DT, SCK, VCC, GND.","badSig":"Tín hiệu HX711 không hợp lệ (giá trị kẹt 0/-1). Kiểm tra lại dây và mối hàn."},"raw":{"noise":"nhiễu ±{{v}} g"},"label":{"weight":"Trọng lượng","time":"Thời gian","flow":"Lưu lượng g/s","peak":"Đỉnh g","ratio":"Tỷ lệ","params":"Thông số"},"home":{"current":"Cân hiện tại","pourDesc":"Pha V60 theo profile, đường baseline và timeline các lần rót.","espDesc":"Cân yield theo tỷ lệ, bấm giờ shot, báo lúc dừng và gợi ý chỉnh độ xay.","calTitle":"Hiệu chỉnh cân","calDesc":"Chuẩn cân bằng vật có khối lượng biết trước."},"pour":{"title":"Pour over","chart":"Biểu đồ cân nặng","baseline":"Baseline","actual":"Thực tế","timeline":"Timeline các lần rót","profile":"Profile pha","coffee":"Cà phê (g)","ratio":"Tỷ lệ nước (1/N)","choose":"Chọn profile","sub":"{{coffee}} g · 1:{{ratio}} · {{water}} g nước","water":"Tổng nước: <b>{{water}} g<\/b> · thời gian {{time}}","bloom":"Bloom","n":"Rót {{n}}","nOf":"Rót {{n}}/{{total}}","end":"Kết thúc","listSub":"{{by}} · {{n}} lần rót · {{time}}","traits":"Đặc điểm","cumul":"Lượng nước tích lũy theo thời gian ({{coffee}} g cà phê)","grind":"Xay","temp":"Nhiệt độ nước","dripper":"Dụng cụ","ratioTotal":"Tỷ lệ / tổng nước","steps":"Các bước rót","tip":"Mẹo","custom":{"title":"Tạo profile tùy chỉnh của riêng bạn","total":"Tổng thời gian (s)","rate":"Tốc độ rót (g/s)","start":"Bắt đầu (s)","share":"Nước (% tổng)","add":"Thêm lần rót","reset":"Khôi phục mặc định (1:15, 30/30/20/20)","err":"Kiểm tra lại: lần rót đầu bắt đầu ở 0 s, giờ bắt đầu tăng dần, tỷ lệ từ 5 đến 30, tổng thời gian sau lần rót cuối, và các phần trăm cộng lại đủ 100%.","remove":"Xóa lần rót","grams":"≈ gram","sum":"Tổng: <b>{{pct}}%<\/b> của {{water}} g nước","hint":"Mỗi lần rót lấy một phần trăm tổng lượng nước (cà phê × tỷ lệ). Các phần trăm phải cộng lại đủ 100%. Ví dụ: 30 / 30 / 20 / 20."},"st":{"needCal":"Chưa hiệu chỉnh: mở Hiệu chỉnh cân","needTare":"Đặt cân trống rồi bấm “Reset về 0”","readyAuto":"Sẵn sàng · tự bắt đầu khi &gt; {{g}} g","readyManual":"Sẵn sàng · bấm Bắt đầu","done":"Hoàn tất · {{w}} g / mục tiêu {{target}} g","pouring":"(đang rót)","draining":"(đợi nước chảy)","run":"mục tiêu <b>{{tg}} g<\/b> · lệch <b>{{d}} g<\/b>","tareFail":"Reset thất bại: HX711 không phản hồi"}},"esp":{"title":"Espresso","yield":"Yield (trong ly)","chart":"Biểu đồ shot","flow":"Lưu lượng","target":"Mục tiêu","recent":"Các shot gần đây","clear":"Xóa","noShots":"Chưa có shot nào.","goal":"Mục tiêu {{tg}} g","settings":"Mục tiêu shot","dose":"Dose cà phê (g)","yieldRatio":"Tỷ lệ yield (1/N)","style":"Kiểu shot (đặt tỷ lệ và thời gian gợi ý)","tmin":"Thời gian tối thiểu (s)","tmax":"Thời gian tối đa (s)","lag":"Bù trễ dừng (s)","hint":"Thời gian tính từ <b>giọt đầu tiên<\/b> (nếu tính từ lúc bật bơm thì cộng thêm khoảng 5–8 s). “Bù trễ dừng”: app báo dừng khi yield + lưu lượng × bù trễ chạm mục tiêu, vì sau khi tắt bơm vẫn còn vài giọt rơi xuống.","water":"Mục tiêu: <b>{{tg}} g<\/b> trong <b>{{min}}–{{max}} s<\/b>","custom":"Tùy chỉnh","nearest":"gần nhất {{name}}","doseYield":"Dose → yield","bDose":"Dose","bYield":"Yield","timeBand":"Thời gian chiết mục tiêu (vùng xanh)","waterPressure":"Nước / áp suất","avgFlow":"Lưu lượng TB","dial":"Chỉnh shot (đổi một biến mỗi lần, ưu tiên độ xay)","d1":"Chảy quá nhanh, vị chua/nhạt","a1":"Xay mịn hơn, hoặc tăng dose","d2":"Chảy quá chậm, vị đắng/chát","a2":"Xay thô hơn, hoặc giảm dose","d3":"Chua nhưng thời gian đúng","a3":"Tăng yield hoặc nhiệt độ","d4":"Đắng nhưng thời gian đúng","a4":"Giảm yield hoặc nhiệt độ","tips":"Mẹo","tip1":"Cân dose chính xác tới 0.1 g, dùng WDT để phá vón cục.","tip2":"Đặt ly lên cân rồi Reset về 0 trước khi chiết.","tip3":"Pre-infusion 3–8 s nằm trong thời gian chiết.","result":"Kết quả shot","fast":"Chảy nhanh ({{t}} s &lt; {{min}} s): xay mịn hơn hoặc tăng dose.","slow":"Chảy chậm ({{t}} s &gt; {{max}} s): xay thô hơn hoặc giảm dose.","timeOk":"Thời gian nằm trong mục tiêu.","yieldOk":"Yield đúng mục tiêu.","over":"Vượt mục tiêu {{d}} g: dừng sớm hơn (tăng “bù trễ”).","under":"Thiếu {{d}} g so với mục tiêu: dừng muộn hơn (giảm “bù trễ”).","st":{"needCal":"Chưa hiệu chỉnh: mở Hiệu chỉnh cân","needTare":"Đặt ly lên cân rồi bấm “Reset về 0”","readyAuto":"Sẵn sàng · tự bắt đầu khi có giọt đầu tiên","readyManual":"Sẵn sàng · bấm Bắt đầu khi bật bơm","done":"Hoàn tất · {{w}} g · {{t}} s","stop":"<b style=\"color:var(--ok)\">DỪNG BƠM!<\/b> · còn {{left}} g","run":"Đang chiết · còn <b>{{left}} g<\/b> · {{phase}}","early":"sớm","inTime":"trong khoảng thời gian","late":"quá thời gian"}},"cal":{"title":"Hiệu chỉnh cân","section":"Hiệu chỉnh bằng vật chuẩn","weight":"Vật chuẩn (g)","start":"Start","hint":"Giữ cân <b>trống<\/b> rồi bấm Start. Khi có hướng dẫn, đặt vật lên cân và giữ yên.","factor":"Hệ số hiện tại: {{k}} count/gram","noFactor":"Chưa có hệ số hiệu chỉnh","invalid":"Nhập trọng lượng từ 1 đến 5000 g","s1":"1/2 Đang lấy mốc 0, giữ cân trống...","s2":"2/2 Hãy đặt vật {{w}} g lên cân và giữ yên...","done":"Xong! Hệ số mới: {{k}} count/gram. Cân đã được reset về 0.","timeout":"Hết thời gian (30 s): không thấy vật ổn định. Thử lại.","cancelled":"Đã hủy."},"preset":{"ristretto":{"char":"Đậm, đặc, siro, ngọt đậm, ít chua","desc":"Chiết ngắn, lấy phần đầu của shot nên body dày và vị tập trung, ít đắng. Hợp hạt rang vừa đến đậm hoặc pha sữa."},"espresso":{"char":"Cân bằng giữa ngọt, chua và đắng","desc":"Công thức chuẩn hiện nay (1:2, ví dụ 18 g → 36 g, 25–30 s). Điểm xuất phát tốt nhất để chỉnh độ xay."},"normale":{"char":"Nhẹ hơn, rõ hương trái cây và vị chua sáng","desc":"Yield cao hơn một chút làm shot sáng và rõ nốt hương hơn; hợp hạt rang nhạt đến vừa."},"lungo":{"char":"Loãng hơn, dễ đắng/chát nếu xay mịn","desc":"Chiết dài, nhiều nước. Cần xay thô hơn để tránh over-extract; hợp hạt rang nhạt, uống không sữa."}},"profiles":{"k46":{"name":"Phương pháp 4:6","by":"Tetsu Kasuya","desc":"5 lần rót đều nhau, mỗi lần 20%, lúc 0:00, 0:45, 1:30, 2:10 và 2:40. 40% đầu (2 lần) chỉnh chua/ngọt, 60% sau (3 lần) chỉnh độ đậm. Xong lúc 3:30. (20 g / 300 g, 1:15.)","grind":"Trung bình thô","temp":"Rang nhạt 93 °C, rang vừa 88 °C, rang đậm 83 °C","dripper":"V60 hoặc phễu hình nón","flavor":"Chỉnh được độ chua/ngọt và độ đậm riêng biệt: lần rót 1 lớn hơn thì ngọt hơn, nhỏ hơn thì chua sáng hơn; thêm lần rót thì đậm hơn. Vị sạch, cân bằng, ít chát.","tip":"Rót nhẹ nhàng, đợi nước gần cạn mới rót lần tiếp theo."},"hoff":{"name":"V60 Ultimate","by":"James Hoffmann","desc":"Bloom 2× lượng cà phê (60 g) rồi lắc nhẹ, lúc 0:45 rót đến 60% (300 g) trong 30 giây, lúc 1:15 rót chậm nốt đến hết (500 g) trong 30 giây rồi khuấy. Xong lúc 3:30. (30 g / 500 g, 1:16.7.)","grind":"Trung bình mịn","temp":"95 °C","dripper":"V60 02, lọc giấy rửa sạch","flavor":"Ngọt, sạch, cân bằng và nhiều chiều sâu; bed phẳng nên chiết đều, dễ lặp lại.","tip":"Lúc 1:45 khuấy nhẹ bằng thìa một vòng theo chiều kim đồng hồ, một vòng ngược lại, rồi xoay phễu để bed phẳng."},"eqv60":{"name":"V60 4 lần rót","by":"Equator Coffees","desc":"Bloom 2,5× lượng cà phê (60 g), rồi 3 lần rót đều 100 g, cách nhau 30 giây: 0:30, 1:00, 1:30. Dùng khi hết nhỏ giọt, khoảng 3:30. (24 g / 360 g, 1:15.)","grind":"Trung bình mịn","temp":"96 °C (205 °F, vừa tắt sôi)","dripper":"Hario V60","flavor":"Cân bằng, dễ tha thứ lỗi; nhịp cố định 30 giây nên dễ pha hằng ngày.","tip":"Mỗi lần 100 g rót xoắn ốc từ giữa ra ngoài, giữ mực nước đều."},"sight":{"name":"V60 bloom + một lần rót","by":"Sightglass Coffee","desc":"Bloom 1,5× lượng cà phê (30 g) trong 45 giây, rồi rót tròn đều một lần đến hết. Xong lúc 3:30–4:15. (20 g / 320 g, 1:16.)","grind":"Trung bình mịn","temp":"Nước sôi để nguội 45–60 giây (~95 °C)","dripper":"Hario V60 02, lọc giấy rửa sạch","flavor":"Chiết đều mà rất ít thao tác; công thức dễ lặp lại nhất.","tip":"Rót chậm và đều, tránh chạm thành giấy lọc; nước rút hết mất 2:00–2:30."},"kal":{"name":"Kalita Wave","by":"LIGHT UP COFFEE","desc":"Bloom 40 g trong 30 giây, rồi rót đến 110 g lúc 0:30, 170 g lúc 1:00 và 230 g lúc 1:30. Nước rút hết lúc 2:30–3:00. (14 g / 230 g, 1:16,4.)","grind":"Trung bình","temp":"90 °C","dripper":"Kalita Wave (đáy phẳng)","flavor":"Một cốc sáng vị và sạch; đáy phẳng nên rót chưa đều vẫn ổn.","tip":"Tráng giấy lọc bằng nước riêng trước. Nước rút xong trước 2:30 thì xay mịn hơn, sau 3:00 thì xay thô hơn."},"k46ice":{"name":"4:6 pha đá","by":"Tetsu Kasuya","desc":"Pha đậm (1:7,5) lên đá: 5 lần rót đều lúc 0:00, 0:40, 1:10, 1:40 và 2:10. Xong lúc 3:00. (20 g / 150 g nước nóng + 80 g đá.)","grind":"Trung bình","temp":"90 °C","dripper":"Hario V60 01","flavor":"Tươi mát, hương trái cây rõ, ít đắng; đá làm lạnh tức thì nên giữ lại hương dễ bay hơi.","tip":"Cho đá (4× lượng cà phê, ví dụ 80 g cho 20 g) vào bình trước, Reset về 0 rồi mới pha. Tỷ lệ ở đây chỉ tính nước nóng."},"p4":{"name":"Tùy chỉnh","by":"Tự chỉnh","desc":"Kế hoạch rót của riêng bạn: đặt giờ bắt đầu và phần nước của từng lần rót, tổng thời gian và tốc độ rót.","grind":"Trung bình thô","temp":"92–94 °C","dripper":"V60","flavor":"Mặc định chia nước 30/30/20/20 trong 2:30 (60 · 60 · 40 · 40). Chỉnh để tạo công thức riêng.","tip":"Chỉnh các lần rót bên dưới; thay đổi được lưu trên thiết bị này."}}}};</script>
<script>
const $=id=>document.getElementById(id), $$=s=>document.querySelectorAll(s);
const IC=n=>'<svg class="ic"><use href="#i-'+n+'"/></svg>';
function setHTML(el,h){ if(el._h!==h){ el._h=h; el.innerHTML=h; } }

// ---- Pour over profiles. ----
// t[]  = start time (s) of each pour; a[] = relative water amount of each pour (only ratios matter);
// total = brew time (s); rate = pouring speed in g/s. Texts (name, by, desc, grind, temp, dripper, flavor, tip)
// live in web/locales/*.json under profiles.<id>. Each pour starts at its time, runs at `rate`
// (amount / rate seconds, capped to 80% of its segment), then the curve stays flat while the bed
// drains. The scale carries dripper + server, so the weight is the cumulative water poured.
const PROFILES=[
 // Recipes from coffeejson.org/recipes (CC0 transcriptions of the original sources), picked for fame and
 // simplicity. Times/amounts follow the published schedules; `total` = published finish (mid of a window).
 {id:'k46',ratio:15,t:[0,45,90,130,160],a:[1,1,1,1,1],total:210,rate:4.5},            // Tetsu Kasuya 4:6, 20 g / 300 g
 {id:'hoff',ratio:16.7,t:[0,45,75],a:[2,8,6.67],total:210,rate:5,bloom:1},              // Hoffmann Ultimate V60, 30 g / 500 g
 {id:'eqv60',ratio:15,t:[0,30,60,90],a:[6,10,10,10],total:210,rate:5,bloom:1},          // Equator V60, 24 g / 360 g
 {id:'sight',ratio:16,t:[0,45],a:[1.5,14.5],total:225,rate:5,bloom:1},                   // Sightglass V60, 20 g / 320 g
 {id:'kal',ratio:16.4,t:[0,30,60,90],a:[40,70,60,60],total:165,rate:4.5,bloom:1},       // LIGHT UP Kalita Wave, 14 g / 230 g
 {id:'k46ice',ratio:7.5,t:[0,40,70,100,130],a:[1,1,1,1,1],total:180,rate:4},           // Kasuya 4:6 iced, 20 g / 150 g + 80 g ice
 {id:'p4',ratio:15,t:[0,45,90,120],a:[6,6,4,4],total:150,rate:4.5,custom:1}
];
const MAX_POUR_FRAC=0.8;
// Auto-start thresholds per page: weight above `start` held for `hold` ms (rejects bumps / a hand on the
// scale); timer is back-dated to when the weight left `rise` (at most `back` ms). `max`: ignore a jump
// above it (e.g. a cup placed after the tare is not a first drip).
const AS={pour:{start:10,hold:1200,rise:2,back:8000,max:1e9},esp:{start:1.5,hold:500,rise:0.5,back:5000,max:25}};

// ---- Persistent settings (localStorage) ----
let cfg={lang:'',last:'',prof:'p4',ratios:{},coffee:15,auto:true,tap:true,dose:18,eratio:2,tmin:25,tmax:30,lag:1,eauto:true};
try{Object.assign(cfg,JSON.parse(localStorage.getItem('ws.cfg')||'{}'));}catch(_){}
if(!PROFILES.some(p=>p.id===cfg.prof)) cfg.prof='p4';
if(!cfg.ratios||typeof cfg.ratios!=='object') cfg.ratios={};
// The editable "Custom" profile (p4): pours / total / rate saved by the user override the defaults.
(function(){ const c=cfg.custom,P=PROFILES.find(p=>p.custom);
  if(c&&Array.isArray(c.t)&&Array.isArray(c.a)&&c.t.length&&c.t.length===c.a.length&&c.total>0&&c.rate>0){ P.t=c.t; P.a=c.a; P.total=c.total; P.rate=c.rate; } })();
function saveCfg(){ try{localStorage.setItem('ws.cfg',JSON.stringify(cfg));}catch(_){} }
let shots=[]; try{shots=JSON.parse(localStorage.getItem('ws.shots')||'[]');}catch(_){}
if(!Array.isArray(shots)) shots=[];
function saveShots(){ try{localStorage.setItem('ws.shots',JSON.stringify(shots));}catch(_){} }

// ---- i18n: i18next (inlined by scripts/gen_ui.py, no CDN) with the locales from web/locales/*.json ----
// Add a language by dropping web/locales/<code>.json next to en.json (see README). Static text uses
// data-i18n / data-i18n-html / data-i18n-label attributes, dynamic text calls tr(key,vars).
const LANGS=Object.keys(LOCALES);
function pickLang(){
  if(LOCALES[cfg.lang]) return cfg.lang;
  for(const l of (navigator.languages||[navigator.language||''])){ const c=String(l).slice(0,2).toLowerCase(); if(LOCALES[c]) return c; }
  return 'en';
}
i18next.init({lng:pickLang(),fallbackLng:'en',initAsync:false,interpolation:{escapeValue:false},
  resources:Object.fromEntries(LANGS.map(l=>[l,{translation:LOCALES[l]}]))});
const tr=(k,o)=>i18next.t(k,o);
const pt=(P,k)=>tr('profiles.'+P.id+'.'+k);
const pourLbl=(i,pl)=>(i===0&&pl.bloom)?tr('pour.bloom'):tr('pour.n',{n:i+(pl.bloom?0:1)});

// ---- Scale state, filtering ----
let tared=false,ws,sw=null,disp=null,medBuf=[],mode='idle',brew=null,peak=0,ready=false,riseT=0,aboveT=0;
let page='home',lastMove=0,alertOn=false;
const hist=[];                       // recent samples {t,w}; used for flow and for back-dating the start
const HIST_MS=60000;

// Noise filtering, modelled on how scales stabilise the display:
//  - median of 3 drops single spikes (median 5 added ~0.2 s of delay);
//  - while the weight is steady, the value is the mean of the last 2 s (noise / ~4.5) and the shown
//    number only changes when it moves by more than a noise-scaled deadband (>= 0.2 g);
//  - when a real change is detected (trend between the older and newer part of the 2 s window is
//    larger than the measured noise) it switches to a fast EMA so pours are followed with little lag,
//    and returns to the steady mode 0.6 s after the weight stops moving.
//  - a quick-jump check (two consecutive samples far from the 2 s mean, same direction) enters the fast
//    mode immediately and seeds the EMA with the new value, so a step shows up within ~0.2 s.
const DEADBAND=0.2, WIN=20;
let win=[],rawW=[],fast=0,moving=false,movUntil=0,noise=0,prevDv=0;
function filterW(g){
  const now=performance.now(), mean=a=>a.reduce((x,y)=>x+y,0)/a.length;
  medBuf.push(g); if(medBuf.length>3) medBuf.shift();
  const med=medBuf.slice().sort((a,b)=>a-b)[medBuf.length>>1];
  win.push(med); if(win.length>WIN) win.shift();
  rawW.push(g); if(rawW.length>10) rawW.shift();
  if(sw===null){ sw=disp=fast=med; return; }
  fast+=0.6*(med-fast);
  // Noise estimate from successive differences (insensitive to slow trends).
  let q=0; for(let i=1;i<rawW.length;i++) q+=(rawW[i]-rawW[i-1])**2;
  noise=Math.sqrt(q/Math.max(1,rawW.length-1)/2);
  if(win.length<WIN) sw=fast;
  else {
    const trend=mean(win.slice(15))-mean(win.slice(0,15));
    const dv=med-mean(win.slice(0,WIN-2)), jt=Math.max(1.5,4*noise);
    const jump=Math.abs(dv)>jt&&Math.sign(dv)===Math.sign(prevDv)&&Math.abs(prevDv)>jt*0.6; prevDv=dv;
    if(Math.abs(trend)>Math.max(0.8,2.2*noise)||jump){ if(!moving&&jump) fast=med; moving=true; movUntil=now+600; }
    else if(now>movUntil) moving=false;
    sw=moving?fast:mean(win);
  }
  if(moving||Math.abs(sw-disp)>=Math.max(DEADBAND,0.8*noise)) disp=sw;
}
function resetFilter(){ sw=null; disp=null; medBuf=[]; win=[]; rawW=[]; moving=false; noise=0; prevDv=0; }
function send(s){ if(ws&&ws.readyState===1) ws.send(s); }
let connected=false,lastMsg=null,lastRes=null,calS=null,tareState='idle';
function setConn(on){ connected=on; $$('.cdot').forEach(d=>d.className='cdot dot'+(on?' on':'')); $$('.ctxt').forEach(x=>x.textContent=tr(on?'conn.on':'conn.off')); }
function connect(){
  ws=new WebSocket('ws://'+location.hostname+':81/');
  ws.onopen=()=>setConn(true);
  ws.onclose=()=>{setConn(false);setTimeout(connect,1000);};
  ws.onmessage=e=>{try{onMsg(JSON.parse(e.data));}catch(_){}};
}

const tm=s=>{s=Math.max(0,Math.floor(s));return Math.floor(s/60)+':'+String(s%60).padStart(2,'0');};
const fmt=v=>(Math.abs(v)<0.05?0:v).toFixed(1);
const num=v=>+(+v).toFixed(2);

// ---- Navigation ----
const PAGES=['home','pour','esp','cal'];
function go(p){ if(location.hash==='#'+p) route(); else location.hash=p; }
function route(){
  let p=location.hash.slice(1); if(!PAGES.includes(p)) p='home';
  if(p!==page||!$('v-'+p).classList.contains('on')){
    page=p; resetBrew();
    PAGES.forEach(x=>$('v-'+x).classList.toggle('on',x===p));
    if(p!=='home'){ cfg.last=p; saveCfg(); }
    closeModals(); window.scrollTo(0,0);
    if(p==='pour') renderPour(); if(p==='esp') renderEsp();
  }
}
window.addEventListener('hashchange',route);
$$('[data-go]').forEach(b=>b.onclick=()=>go(b.dataset.go));
function closeModals(){ $$('.modal').forEach(m=>m.classList.remove('open')); if(typeof closeEditor==='function') closeEditor(); }
$$('[data-close]').forEach(b=>b.onclick=closeModals);
$$('.modal').forEach(m=>m.addEventListener('pointerdown',e=>{ if(e.target===m) closeModals(); }));

// ---- Pour over: plan ----
const prof=()=>PROFILES.find(p=>p.id===cfg.prof)||PROFILES[0];
const ratioOf=p=>cfg.ratios[p.id]||p.ratio;
function plan(P=prof()){
  const sum=P.a.reduce((a,b)=>a+b,0),water=cfg.coffee*ratioOf(P);
  let cum=0;const segs=[];
  P.t.forEach((s,i)=>{
    const e=i+1<P.t.length?P.t[i+1]:P.total,add=water*P.a[i]/sum;
    segs.push({s:s,e:e,from:cum,to:cum+add,ramp:Math.min((e-s)*MAX_POUR_FRAC,add/P.rate)});
    cum+=add;
  });
  return {water,total:P.total,segs,bloom:!!P.bloom};
}
function targetAt(pl,t){
  if(t<=0) return 0;
  for(const g of pl.segs){
    if(t<g.s+g.ramp) return g.from+(g.to-g.from)*(t-g.s)/g.ramp;
    if(t<g.e) return g.to;
  }
  return pl.water;
}
function renderPour(){
  const P=prof(),pl=plan();
  $('p-pname').textContent=pt(P,'name');
  $('p-psub').textContent=tr('pour.sub',{coffee:num(cfg.coffee),ratio:num(ratioOf(P)),water:pl.water.toFixed(0)});
  $('p-water').innerHTML=tr('pour.water',{water:pl.water.toFixed(0),time:tm(pl.total)});
  $('p-steps').innerHTML=pl.segs.map((g,i)=>
    '<div class="tp" id="st'+i+'" style="flex:'+(g.e-g.s).toFixed(2)+' 1 0"><div class="pz" style="width:'+(g.ramp/(g.e-g.s)*100).toFixed(1)+'%"></div><div class="fill" id="fl'+i+'"></div><div class="bar2" id="br'+i+'"></div>'+
    '<div class="txt"><div class="n">'+pourLbl(i,pl)+'</div><b>'+g.to.toFixed(0)+' g</b>'+
    '<span>+'+(g.to-g.from).toFixed(0)+' g &middot; '+tm(g.s)+'&ndash;'+tm(g.e)+'</span></div></div>').join('');
}
function renderProfList(){
  $('p-list').innerHTML=PROFILES.map(p=>
    '<button class="pi'+(p.id===cfg.prof?' on':'')+'" data-id="'+p.id+'"><span class="ck">'+IC('ok')+'</span><span><b>'+pt(p,'name')+'</b><small>'+tr('pour.listSub',{by:pt(p,'by'),n:p.t.length,time:tm(p.total)})+'</small></span></button>').join('');
  $$('#p-list .pi').forEach(b=>b.onclick=()=>{
    cfg.prof=b.dataset.id; saveCfg(); $('ratio').value=num(ratioOf(prof()));
    resetBrew(); renderProfList(); renderPour(); renderProfInfo();
    if(prof().custom) openEditor();
  });
}
// Right-hand detail panel of the selected profile: description, characteristics, a mini chart of the
// planned pours (for the current coffee dose and ratio) and the step list.
function miniChart(pl){
  const W=300,H=130,L=30,R=8,T=8,B=20,pw=W-L-R,ph=H-T-B,X=v=>L+v/pl.total*pw,Y=v=>T+ph-v/pl.water*ph;
  let d='M'+X(0)+' '+Y(0),bands='',lab='';
  pl.segs.forEach((g,i)=>{
    d+=' L'+X(g.s)+' '+Y(g.from)+' L'+X(g.s+g.ramp)+' '+Y(g.to)+' L'+X(g.e)+' '+Y(g.to);
    bands+='<rect x="'+X(g.s)+'" y="'+T+'" width="'+(X(g.s+g.ramp)-X(g.s))+'" height="'+ph+'" fill="rgba(96,165,250,.18)"/>';
    lab+='<text x="'+(X(g.s)+3)+'" y="'+(T+11)+'" fill="#7c8794" font-size="9">'+(i===0&&pl.bloom?'B':i+(pl.bloom?0:1))+'</text>';
  });
  let ax='';
  for(let s=0;s<=pl.total;s+=60) ax+='<text x="'+X(s)+'" y="'+(H-5)+'" fill="#7c8794" font-size="9" text-anchor="middle">'+tm(s)+'</text>';
  [0,.5,1].forEach(f=>{ ax+='<text x="'+(L-4)+'" y="'+(Y(pl.water*f)+3)+'" fill="#7c8794" font-size="9" text-anchor="end">'+Math.round(pl.water*f)+'</text>'+
    '<line x1="'+L+'" x2="'+(W-R)+'" y1="'+Y(pl.water*f)+'" y2="'+Y(pl.water*f)+'" stroke="#222a34"/>'; });
  return '<svg class="vz" viewBox="0 0 '+W+' '+H+'">'+ax+bands+lab+'<path d="'+d+'" fill="none" stroke="#ff9f43" stroke-width="2.5" stroke-linejoin="round"/></svg>';
}
function renderProfInfo(){
  const P=prof(),pl=plan(P),sum=P.a.reduce((a,b)=>a+b,0);
  $('p-info').innerHTML='<h4>'+pt(P,'name')+'<em>'+pt(P,'by')+'</em></h4><p>'+pt(P,'desc')+'</p>'+
    '<span class="lbl">'+tr('pour.traits')+'</span><p>'+pt(P,'flavor')+'</p>'+
    '<span class="lbl">'+tr('pour.cumul',{coffee:num(cfg.coffee)})+'</span>'+miniChart(pl)+
    '<div class="facts"><div><i>'+tr('pour.grind')+'</i><b>'+pt(P,'grind')+'</b></div><div><i>'+tr('pour.temp')+'</i><b>'+pt(P,'temp')+'</b></div>'+
    '<div><i>'+tr('pour.dripper')+'</i><b>'+pt(P,'dripper')+'</b></div><div><i>'+tr('pour.ratioTotal')+'</i><b>1:'+num(ratioOf(P))+' · '+pl.water.toFixed(0)+' g</b></div></div>'+
    '<span class="lbl">'+tr('pour.steps')+'</span><ol>'+pl.segs.map((g,i)=>'<li><b>'+tm(g.s)+'</b> · '+pourLbl(i,pl)+' +'+(g.to-g.from).toFixed(0)+' g (→ '+g.to.toFixed(0)+' g, '+Math.round(P.a[i]/sum*100)+'%)</li>').join('')+
    '<li><b>'+tm(P.total)+'</b> · '+tr('pour.end')+'</li></ol>'+
    '<span class="lbl">'+tr('pour.tip')+'</span><p>'+pt(P,'tip')+'</p>';
}
// Editor for the custom profile (separate view of the modal, edits a draft until Save).
const CUSTOM_DEF={t:[0,45,90,120],a:[30,30,20,20],total:150,rate:4.5};
let draft=null;
const sheetEl=()=>$('m-prof').querySelector('.sheet');
function saveCustom(){ const P=PROFILES.find(p=>p.custom); cfg.custom={t:P.t,a:P.a,total:P.total,rate:P.rate}; saveCfg(); }
function openEditor(){ const P=prof(); const sm=P.a.reduce((x,y)=>x+y,0); draft={t:[...P.t],a:P.a.map(v=>Math.round(v/sm*1000)/10),total:P.total,rate:P.rate,ratio:ratioOf(P)}; sheetEl().classList.add('editing'); renderEdit(); }
function closeEditor(){ sheetEl().classList.remove('editing'); draft=null; }
function readDraft(){ // copy the form fields into the draft (NaN when empty)
  const el=$('p-editor'); if(!draft||!el.querySelector('.ce-total')) return;
  draft.t=[...el.querySelectorAll('.ce-t')].map(x=>parseFloat(x.value)); draft.a=[...el.querySelectorAll('.ce-a')].map(x=>parseFloat(x.value));
  draft.total=parseFloat(el.querySelector('.ce-total').value); draft.rate=parseFloat(el.querySelector('.ce-rate').value);
  draft.ratio=parseFloat(el.querySelector('.ce-ratio').value);
}
const draftOk=d=>!(!(d.ratio>=5&&d.ratio<=30)||d.t.some(isNaN)||d.a.some(v=>!(v>0))||!(d.total>0)||!(d.rate>0)||d.t[0]!==0||d.t.some((v,i)=>i&&v<=d.t[i-1])||d.total<=d.t[d.t.length-1]||Math.abs(d.a.reduce((x,y)=>x+y,0)-100)>0.5);
function renderEdit(){
  const el=$('p-editor'),d=draft,P=prof();
  const inp=(c,v,st)=>'<input class="'+c+'" type="number" inputmode="decimal" min="0" step="'+st+'" value="'+(isNaN(v)?'':v)+'">';
  el.innerHTML='<div class="shead"><h3>'+tr('pour.custom.title')+'</h3></div>'+
    '<div class="pbody pe"><div class="inp">'+
    '<div class="field"><span class="lbl">'+tr('pour.ratio')+'</span><div class="in">'+inp('ce-ratio',d.ratio,0.1)+'</div></div>'+
    '<div class="field"><span class="lbl">'+tr('pour.custom.total')+'</span><div class="in">'+inp('ce-total',d.total,5)+'</div></div>'+
    '<div class="field"><span class="lbl">'+tr('pour.custom.rate')+'</span><div class="in">'+inp('ce-rate',d.rate,0.5)+'</div></div></div>'+
    '<div class="row"><span></span><span class="lbl">'+tr('pour.custom.start')+'</span><span class="lbl">'+tr('pour.custom.share')+'</span><span class="lbl g">'+tr('pour.custom.grams')+'</span><span></span></div>'+
    d.t.map((t,i)=>'<div class="row"><span class="n">'+tr('pour.n',{n:i+1})+'</span>'+inp('ce-t',t,1)+inp('ce-a',d.a[i],1)+'<span class="g ce-g"></span>'+
      '<button class="ib ce-del" data-i="'+i+'"'+(d.t.length<2?' disabled':'')+' aria-label="'+tr('pour.custom.remove')+'">'+IC('x')+'</button></div>').join('')+
    '<button class="add">+ '+tr('pour.custom.add')+'</button><div class="sum"></div><div class="err"></div><div class="hint2">'+tr('pour.custom.hint')+'</div></div>'+
    '<div class="pfoot"><button class="ce-reset">'+tr('pour.custom.reset')+'</button><span class="sp"></span>'+
    '<button class="ce-cancel">'+tr('common.cancel')+'</button><button class="pri ce-save">'+tr('common.save')+'</button></div>';
  const check=()=>{ readDraft(); const ok=draftOk(draft);
    const water=cfg.coffee*(draft.ratio>0?draft.ratio:0),sm=draft.a.reduce((x,y)=>x+(y>0?y:0),0);
    el.querySelectorAll('.ce-g').forEach((g,i)=>{ g.textContent=draft.a[i]>0?Math.round(water*draft.a[i]/100)+' g':''; });
    const sE=el.querySelector('.sum'); sE.className='sum'+(Math.abs(sm-100)>0.5?' bad':''); sE.innerHTML=tr('pour.custom.sum',{pct:Math.round(sm*10)/10,water:Math.round(water)}); el.querySelector('.ce-save').disabled=!ok; el.querySelector('.err').textContent=ok?'':tr('pour.custom.err'); };
  el.querySelectorAll('input').forEach(x=>x.oninput=check);
  el.querySelectorAll('.ce-del').forEach(b=>b.onclick=()=>{ readDraft(); const i=+b.dataset.i; draft.t.splice(i,1); draft.a.splice(i,1); draft.t[0]=0; renderEdit(); });
  el.querySelector('.add').onclick=()=>{ readDraft(); const last=draft.t[draft.t.length-1]||0; draft.t.push(last+30); draft.a.push(draft.a[draft.a.length-1]||1); if(!(draft.total>last+30)) draft.total=last+60; renderEdit(); };
  el.querySelector('.ce-reset').onclick=()=>{ draft={t:[...CUSTOM_DEF.t],a:[...CUSTOM_DEF.a],total:CUSTOM_DEF.total,rate:CUSTOM_DEF.rate,ratio:P.ratio}; renderEdit(); };
  el.querySelector('.ce-cancel').onclick=closeEditor;
  el.querySelector('.ce-save').onclick=()=>{ readDraft(); if(!draftOk(draft)) return;
    Object.assign(P,{t:draft.t,a:draft.a,total:draft.total,rate:draft.rate}); cfg.ratios[P.id]=draft.ratio; saveCustom(); closeEditor();
    $('ratio').value=num(draft.ratio);
    resetBrew(); renderProfList(); renderPour(); renderProfInfo(); };
  check();
}
$('p-prof').onclick=()=>{ $('coffee').value=num(cfg.coffee); $('ratio').value=num(ratioOf(prof())); closeEditor(); renderProfList(); renderProfInfo(); $('m-prof').classList.add('open'); };
$('coffee').oninput=e=>{ const v=parseFloat(e.target.value); if(v>0&&v<=100){cfg.coffee=v;saveCfg();renderPour();renderProfInfo();} };
$('ratio').oninput=e=>{ const v=parseFloat(e.target.value); if(v>=5&&v<=30){cfg.ratios[prof().id]=v;saveCfg();renderPour();renderProfInfo();} };
function tapBtn(){ const b=$('tap-tog'); b.classList.toggle('on',cfg.tap); setHTML(b,IC('zap')+tr(cfg.tap?'tap.on':'tap.off')); }
$('tap-tog').onclick=()=>{ cfg.tap=!cfg.tap; saveCfg(); tapBtn(); };
$('p-auto').onclick=()=>{ cfg.auto=!cfg.auto; saveCfg(); aboveT=0; };

// ---- Espresso ----
const eTarget=()=>cfg.dose*cfg.eratio;
// [name, ratio, min s, max s]; character and description: locales preset.<name lowercase>.char / .desc
const PRESETS=[['Ristretto',1.5,20,26],['Espresso',2,25,30],['Normale',2.5,27,32],['Lungo',3,30,40]];
const presetT=(P,k)=>tr('preset.'+P[0].toLowerCase()+'.'+k);
// Right-hand panel of the espresso settings modal: what the chosen ratio means, dose/yield bars,
// target time band and a dial-in cheat sheet.
function renderEspInfo(){
  const tg=eTarget();
  let bi=0; PRESETS.forEach((p,i)=>{ if(Math.abs(p[1]-cfg.eratio)<Math.abs(PRESETS[bi][1]-cfg.eratio)) bi=i; });
  const P=PRESETS[bi], exact=Math.abs(P[1]-cfg.eratio)<0.01;
  const dw=Math.max(8,cfg.dose/tg*100);
  const W=300,L=8,R=8,pw=W-L-R,X=v=>L+Math.min(v,45)/45*pw;
  let ticks=''; for(let s=0;s<=45;s+=15) ticks+='<text x="'+X(s)+'" y="44" fill="#7c8794" font-size="9" text-anchor="middle">'+s+' s</text>';
  const vz='<svg class="vz" viewBox="0 0 300 52"><rect x="'+L+'" y="10" width="'+pw+'" height="14" rx="7" fill="#222a34"/>'+
    '<rect x="'+X(cfg.tmin)+'" y="10" width="'+Math.max(2,X(cfg.tmax)-X(cfg.tmin))+'" height="14" rx="4" fill="#4ade80"/>'+ticks+'</svg>';
  const bar=(n,c,w,v)=>'<div style="display:flex;align-items:center;gap:10px;margin:4px 0"><span style="width:52px">'+n+'</span><div style="flex:1"><div style="height:16px;border-radius:8px;background:'+c+';width:'+w.toFixed(1)+'%"></div></div><b style="width:64px;text-align:right">'+v+'</b></div>';
  $('e-info').innerHTML='<h4>'+(exact?P[0]:tr('esp.custom'))+'<em>1:'+num(cfg.eratio)+(exact?'':' · '+tr('esp.nearest',{name:P[0]}))+'</em></h4><p>'+presetT(P,'desc')+'</p>'+
    '<span class="lbl">'+tr('pour.traits')+'</span><p>'+presetT(P,'char')+'</p>'+
    '<span class="lbl">'+tr('esp.doseYield')+'</span><div style="font-size:14px;color:#c3ccd6">'+bar(tr('esp.bDose'),'#8b97a5',dw,num(cfg.dose)+' g')+bar(tr('esp.bYield'),'#ff9f43',100,tg.toFixed(1)+' g')+'</div>'+
    '<span class="lbl">'+tr('esp.timeBand')+'</span>'+vz+
    '<div class="facts"><div><i>'+tr('label.ratio')+'</i><b>1:'+num(cfg.eratio)+'</b></div><div><i>'+tr('label.time')+'</i><b>'+cfg.tmin+'–'+cfg.tmax+' s</b></div>'+
    '<div><i>'+tr('esp.waterPressure')+'</i><b>92–96 °C · ~9 bar</b></div><div><i>'+tr('esp.avgFlow')+'</i><b>'+(tg/((cfg.tmin+cfg.tmax)/2)).toFixed(1)+' g/s</b></div></div>'+
    '<span class="lbl">'+tr('esp.dial')+'</span>'+
    '<table class="tbl">'+[1,2,3,4].map(n=>'<tr><td>'+tr('esp.d'+n)+'</td><td>'+tr('esp.a'+n)+'</td></tr>').join('')+'</table>'+
    '<span class="lbl">'+tr('esp.tips')+'</span><ul><li>'+tr('esp.tip1')+'</li><li>'+tr('esp.tip2')+'</li><li>'+tr('esp.tip3')+'</li></ul>';
}
function renderEsp(){
  const tg=eTarget();
  $('e-sname').textContent=num(cfg.dose)+' g → '+tg.toFixed(1)+' g';
  $('e-ssub').textContent='1:'+num(cfg.eratio)+' · '+cfg.tmin+'–'+cfg.tmax+' s';
  $('e-goal').textContent=tr('esp.goal',{tg:tg.toFixed(1)});
  $('e-water').innerHTML=tr('esp.water',{tg:tg.toFixed(1),min:cfg.tmin,max:cfg.tmax});
  $('e-presets').innerHTML=PRESETS.map((p,i)=>'<button data-i="'+i+'" class="'+(Math.abs(cfg.eratio-p[1])<0.01?'on':'')+'">'+p[0]+' 1:'+p[1]+'</button>').join('');
  $$('#e-presets button').forEach(b=>b.onclick=()=>{
    const p=PRESETS[+b.dataset.i]; cfg.eratio=p[1]; cfg.tmin=p[2]; cfg.tmax=p[3]; saveCfg();
    $('eratio').value=cfg.eratio; $('tmin').value=cfg.tmin; $('tmax').value=cfg.tmax; renderEsp();
  });
  renderEspInfo();
  const tick=Math.min(1,1/1.2)*100; $('e-tick').style.left='calc('+tick.toFixed(1)+'% - 1px)';
  renderShots();
}
function renderShots(){
  $('e-shots').innerHTML=shots.length?shots.map(s=>{
    const d=new Date(s.ts);
    return '<li><b>'+num(s.d)+' g → '+s.y.toFixed(1)+' g</b><span>1:'+(s.y/s.d).toFixed(1)+' · '+s.t.toFixed(0)+' s · '+
      String(d.getDate()).padStart(2,'0')+'/'+String(d.getMonth()+1).padStart(2,'0')+' '+String(d.getHours()).padStart(2,'0')+':'+String(d.getMinutes()).padStart(2,'0')+'</span></li>';
  }).join(''):'<li><span>'+tr('esp.noShots')+'</span></li>';
}
$('e-set').onclick=()=>{
  $('dose').value=num(cfg.dose); $('eratio').value=num(cfg.eratio); $('tmin').value=cfg.tmin; $('tmax').value=cfg.tmax; $('lag').value=cfg.lag;
  renderEsp(); $('m-esp').classList.add('open');
};
function bindNum(id,key,lo,hi){ $(id).oninput=e=>{ const v=parseFloat(e.target.value); if(v>=lo&&v<=hi){ cfg[key]=v; saveCfg(); renderEsp(); } }; }
bindNum('dose','dose',5,40); bindNum('eratio','eratio',1,5); bindNum('tmin','tmin',5,90); bindNum('tmax','tmax',5,90); bindNum('lag','lag',0,5);
$('e-auto').onclick=()=>{ cfg.eauto=!cfg.eauto; saveCfg(); aboveT=0; };
$('e-clear').onclick=()=>{ shots=[]; saveShots(); renderShots(); };
function endShot(endT){
  if(mode!=='running') return;
  mode='done'; brew.end=endT;
  const y=sw||0,t=(endT-brew.t0)/1000;
  if(y>=5){ shots.unshift({ts:Date.now(),d:cfg.dose,y:y,t:t}); shots=shots.slice(0,8); saveShots(); renderShots(); }
  showResult(y,t);
}
function showResult(y,t){
  lastRes=[y,t];
  const tg=eTarget(),d=y-tg,msgs=[];
  if(t<cfg.tmin) msgs.push(tr('esp.fast',{t:t.toFixed(0),min:cfg.tmin}));
  else if(t>cfg.tmax) msgs.push(tr('esp.slow',{t:t.toFixed(0),max:cfg.tmax}));
  else msgs.push(tr('esp.timeOk'));
  if(Math.abs(d)<=1) msgs.push(tr('esp.yieldOk'));
  else if(d>0) msgs.push(tr('esp.over',{d:d.toFixed(1)}));
  else msgs.push(tr('esp.under',{d:(-d).toFixed(1)}));
  const el=$('e-result'); el.style.display='block';
  el.innerHTML='<span class="lbl">'+tr('esp.result')+'</span><div class="row"><div><i>'+tr('esp.bYield')+'</i><strong>'+y.toFixed(1)+' g</strong></div>'+
    '<div><i>'+tr('label.time')+'</i><strong>'+t.toFixed(0)+' s</strong></div><div><i>'+tr('label.ratio')+'</i><strong>1:'+(y/cfg.dose).toFixed(2)+'</strong></div>'+
    '<div><i>'+tr('esp.avgFlow')+'</i><strong>'+(y/Math.max(1,t)).toFixed(1)+' g/s</strong></div></div><div class="hint" style="margin:0">'+msgs.join('<br>')+'</div>';
}

// ---- Incoming scale state ----
// Texts derived from the last message (warning, raw line, calibration factor); re-run on language change.
function msgTexts(m){
  let w='';
  if(!m.ok) w=tr('warn.noResp');
  else if(!m.sig) w=tr('warn.badSig');
  $('warn').style.display=w?'block':'none'; $('warn').textContent=w;
  const rl='raw '+m.raw+(m.tare?'  ·  net '+Math.round(m.net)+' count':'')+(sw!==null?'  ·  '+tr('raw.noise',{v:noise.toFixed(2)}):'');
  ['p-raw','e-raw','c-raw'].forEach(i=>$(i).textContent=rl);
  $('scale').textContent=m.scale?tr('cal.factor',{k:m.scale.toFixed(2)}):tr('cal.noFactor');
}
function onMsg(m){
  if(m.msg==='tare_done') tareUi('ok');
  if(m.msg==='tare_timeout') tareUi('idle');
  if(m.msg==='tap'&&cfg.tap&&mode!=='running'&&!$$('.tarebtn')[0]?._busy){ tareUi('busy'); send('tare'); }
  if(m.msg==='tare_done'){ resetFilter(); hist.length=0; riseT=performance.now(); aboveT=0; }
  lastMsg=m; msgTexts(m);
  ready=(m.g!==null&&m.g!==undefined); tared=!!m.tare;
  const now=performance.now();
  if(!ready){
    resetFilter();
    setW(m.tare?(Math.round(m.net)+'<small> count</small>'):'&mdash;<small> g</small>');
  } else {
    filterW(m.g);
    hist.push({t:now,w:sw});
    while(hist.length&&now-hist[0].t>HIST_MS) hist.shift();
    if(mode==='running'){ brew.pts.push({t:now,w:sw}); if(sw>peak) peak=sw; }
    autoStart(now);
  }

  const cs=m.cal;
  $('calstart').disabled=cs!==0; $('calcancel').disabled=cs===0;
  if(cs===1) calS=['cal.s1'];
  else if(cs===2) calS=['cal.s2',{w:m.calw}];
  else if(m.msg==='cal_done') calS=['cal.done',{k:m.scale.toFixed(2)}];
  else if(m.msg==='cal_timeout') calS=['cal.timeout'];
  else if(m.msg==='cal_cancelled') calS=['cal.cancelled'];
  calRender();
  const busy=(mode==='running');
  $$('.tarebtn').forEach(b=>{ if(!b._busy) b.disabled=busy; });
  ['p-start','e-start'].forEach(i=>$(i).disabled=!ready&&mode==='idle');
  if(m.msg==='tare_timeout'){ setHTML($('p-status'),tr('pour.st.tareFail')); }
}
function calRender(){ $('calstatus').textContent=calS?tr(calS[0],calS[1]):''; }
function setW(h){ $$('.wt-mini,#p-weight,#e-weight').forEach(e=>setHTML(e,h)); }

// Auto start (see AS): shared by pour over and espresso.
function autoStart(now){
  if(mode!=='idle'||(page!=='pour'&&page!=='esp')) return;
  if(!(page==='pour'?cfg.auto:cfg.eauto)) return;
  const a=AS[page];
  if(sw<a.rise){ riseT=now; aboveT=0; return; }
  if(sw<a.start||sw>a.max){ aboveT=0; return; }
  if(!aboveT) aboveT=now;
  if(now-aboveT>=a.hold) startBrew(Math.max(riseT,now-a.back));
}
function startBrew(t0){
  mode='running'; peak=0; alertOn=false; lastMove=performance.now();
  brew={t0:t0,pts:hist.filter(p=>p.t>=t0).map(p=>({t:p.t,w:p.w})),end:0};
  brew.pts.forEach(p=>{if(p.w>peak)peak=p.w;});
  $('e-result').style.display='none';
}
function stopBrew(){ if(page==='esp') endShot(performance.now()); else { mode='done'; brew.end=performance.now(); } }
function resetBrew(){ mode='idle'; brew=null; peak=0; aboveT=0; alertOn=false; riseT=performance.now(); $('e-result').style.display='none'; }

function flowNow(now){
  if(sw===null) return 0;
  const ref=hist.find(p=>now-p.t<=2000);
  return (ref&&now-ref.t>500)?(sw-ref.w)/((now-ref.t)/1000):0;
}
function startBtn(btn){
  btn.classList.toggle('pri',mode!=='running'); btn.classList.toggle('stop',mode==='running');
  setHTML(btn,mode==='idle'?IC('play')+tr('run.start'):mode==='running'?IC('stop')+tr('run.stop'):IC('redo')+tr('run.again'));
}
function autoBtn(btn,on){ btn.classList.toggle('on',on); setHTML(btn,IC('zap')+tr(on?'run.auto':'run.manual')); }

// ---- Periodic UI refresh ----
function tick(){
  const now=performance.now();
  if(sw!==null){
    // Near zero the display is locked to 0.0 so an empty scale does not flicker between 0.1 and -0.1.
    setW(fmt(Math.abs(disp)<DEADBAND?0:disp)+'<small> g</small>');
  }
  if(page==='home') drawSpark();
  else if(page==='pour') tickPour(now); else if(page==='esp') tickEsp(now);
}
function tickPour(now){
  const pl=plan();
  if(mode==='running'&&(now-brew.t0)/1000>=pl.total){ brew.end=brew.t0+pl.total*1000; mode='done'; }
  const el=brew?((brew.end||now)-brew.t0)/1000:0;
  $('p-timer').textContent=tm(el);
  $('p-peak').textContent=fmt(peak);
  $('p-flow').textContent=fmt(mode==='running'?flowNow(now):0);
  startBtn($('p-start')); autoBtn($('p-auto'),cfg.auto);
  let st='';
  if(!ready) st=tr(tared?'pour.st.needCal':'pour.st.needTare');
  else if(mode==='idle') st=cfg.auto?tr('pour.st.readyAuto',{g:AS.pour.start}):tr('pour.st.readyManual');
  else if(mode==='done') st=tr('pour.st.done',{w:fmt(disp===null?0:disp),target:pl.water.toFixed(0)});
  else {
    const tg=targetAt(pl,el),d=(sw||0)-tg;
    const i=pl.segs.findIndex(g=>el<g.e);
    const lab=i<0?'':(i===0&&pl.bloom?tr('pour.bloom'):tr('pour.nOf',{n:i+(pl.bloom?0:1),total:pl.segs.length-(pl.bloom?1:0)}));
    st=(i>=0?lab+' '+tr(el<pl.segs[i].s+pl.segs[i].ramp?'pour.st.pouring':'pour.st.draining')+' · ':'')+tr('pour.st.run',{tg:tg.toFixed(0),d:(d>=0?'+':'')+d.toFixed(1)});
  }
  if($('p-status')._h!==st){ $('p-status')._h=st; $('p-status').innerHTML=st; }
  // Timeline: each pour segment fills as the brew clock runs through it.
  pl.segs.forEach((g,i)=>{
    const e=$('st'+i); if(!e) return;
    const f=mode==='idle'?0:Math.min(1,Math.max(0,(el-g.s)/(g.e-g.s)));
    $('fl'+i).style.width=(f*100)+'%'; $('br'+i).style.width=(f*100)+'%';
    e.className='tp'+(mode==='running'&&el>=g.s&&el<g.e?' on':'');
  });
  drawPour(pl,el);
}
function tickEsp(now){
  const tg=eTarget(), f=mode==='running'?flowNow(now):0;
  if(mode==='running'){
    if(f>0.3) lastMove=now;
    if(sw>5&&sw+Math.max(0,f)*cfg.lag>=tg) alertOn=true;
    // Shot ends by itself when the weight stops rising for 4 s (or after 2 minutes).
    if(sw>5&&now-lastMove>4000) endShot(lastMove);
    else if((now-brew.t0)>120000) endShot(now);
  }
  const el=brew?((brew.end||now)-brew.t0)/1000:0;
  $('e-timer').textContent=tm(el);
  $('e-flow').textContent=fmt(f);
  $('e-ratio').textContent='1:'+((sw>0?sw:0)/cfg.dose).toFixed(1);
  $('e-fill').style.width=Math.min(100,Math.max(0,(sw||0)/(tg*1.2)*100))+'%';
  $('e-hero').classList.toggle('stopnow',alertOn&&mode==='running');
  startBtn($('e-start')); autoBtn($('e-auto'),cfg.eauto);
  let st='';
  if(!ready) st=tr(tared?'esp.st.needCal':'esp.st.needTare');
  else if(mode==='idle') st=tr(cfg.eauto?'esp.st.readyAuto':'esp.st.readyManual');
  else if(mode==='done') st=tr('esp.st.done',{w:fmt(disp||0),t:el.toFixed(0)});
  else if(alertOn) st=tr('esp.st.stop',{left:Math.max(0,tg-sw).toFixed(1)});
  else st=tr('esp.st.run',{left:Math.max(0,tg-sw).toFixed(1),phase:tr(el<cfg.tmin?'esp.st.early':el<=cfg.tmax?'esp.st.inTime':'esp.st.late')});
  if($('e-status')._h!==st){ $('e-status')._h=st; $('e-status').innerHTML=st; }
  drawEsp(now,tg,el);
}

// ---- Charts ----
function setup(id){
  const c=$(id),dpr=window.devicePixelRatio||1,W=c.clientWidth,H=c.clientHeight;
  if(!W||!H) return null;
  if(c.width!==Math.round(W*dpr)||c.height!==Math.round(H*dpr)){c.width=Math.round(W*dpr);c.height=Math.round(H*dpr);}
  const g=c.getContext('2d'); g.setTransform(dpr,0,0,dpr,0,0); g.clearRect(0,0,W,H);
  return {g,W,H};
}
function axes(g,W,H,L,R,T,B,lo,hi,xmax,X,Y,step){
  g.font='12px -apple-system,system-ui'; g.lineWidth=1; g.strokeStyle='#1f262e'; g.fillStyle='#7c8794'; g.textAlign='right';
  for(let i=0;i<=4;i++){ const v=lo+(hi-lo)*i/4,y=Y(v);
    g.beginPath(); g.moveTo(L,y); g.lineTo(W-R,y); g.stroke(); g.fillText(v.toFixed(0),L-6,y+4); }
  g.textAlign='center';
  for(let s=0;s<=xmax;s+=step) g.fillText(tm(s),Math.min(X(s),W-R-10),H-6);
}
function drawPour(pl,el){
  const s=setup('p-chart'); if(!s) return;
  const {g,W,H}=s, xmax=Math.max(pl.total,el+5), pts=brew?brew.pts:[];
  let hi=pl.water; for(const p of pts) if(p.w>hi) hi=p.w;
  hi*=1.08; const lo=Math.min(0,...pts.map(p=>p.w));
  const L=46,R=10,T=10,B=26,pw=W-L-R,ph=H-T-B;
  const X=v=>L+v/xmax*pw, Y=v=>T+ph-(v-lo)/(hi-lo)*ph;
  const bl=pl.bloom;
  pl.segs.forEach((sg,i)=>{
    g.fillStyle='rgba(96,165,250,.10)'; g.fillRect(X(sg.s),T,X(sg.s+sg.ramp)-X(sg.s),ph);   // pouring window
    g.strokeStyle='#2a323c'; g.lineWidth=1; g.beginPath(); g.moveTo(X(sg.s),T); g.lineTo(X(sg.s),T+ph); g.stroke();
    g.fillStyle='#46505c'; g.font='600 12px -apple-system,system-ui'; g.textAlign='center';
    g.fillText(i===0&&bl?tr('pour.bloom'):String(i+(bl?0:1)),(X(sg.s)+X(sg.e))/2,T+14);
  });
  axes(g,W,H,L,R,T,B,lo,hi,xmax,X,Y,xmax>200?60:30);
  g.setLineDash([8,6]); g.strokeStyle='#60a5fa'; g.lineWidth=2.5; g.beginPath(); g.moveTo(X(0),Y(0));
  pl.segs.forEach(sg=>{ g.lineTo(X(sg.s),Y(sg.from)); g.lineTo(X(sg.s+sg.ramp),Y(sg.to)); g.lineTo(X(sg.e),Y(sg.to)); });
  g.lineTo(X(pl.total),Y(pl.water)); g.stroke(); g.setLineDash([]);
  if(pts.length){
    g.strokeStyle='#ff9f43'; g.lineWidth=3.5; g.lineJoin='round'; g.shadowColor='rgba(255,159,67,.5)'; g.shadowBlur=8;
    g.beginPath();
    pts.forEach((p,i)=>{ const x=X((p.t-brew.t0)/1000),y=Y(p.w); i?g.lineTo(x,y):g.moveTo(x,y); });
    g.stroke(); g.shadowBlur=0;
  }
  if(mode==='running'){ const x=X(el); g.strokeStyle='#8b97a5'; g.lineWidth=1; g.beginPath(); g.moveTo(x,T); g.lineTo(x,T+ph); g.stroke(); }
}
// Espresso chart: yield (left axis), flow rate (right axis, 0..FMAX g/s), target yield line, target time band.
function drawEsp(now,tg,el){
  const s=setup('e-chart'); if(!s) return;
  const {g,W,H}=s, pts=brew?brew.pts:[], FMAX=4;
  const xmax=Math.max(35,cfg.tmax+8,el+4);
  let hi=tg*1.15; for(const p of pts) if(p.w*1.08>hi) hi=p.w*1.08;
  const lo=0, L=46,R=34,T=10,B=26,pw=W-L-R,ph=H-T-B;
  const X=v=>L+v/xmax*pw, Y=v=>T+ph-(v-lo)/(hi-lo)*ph, YF=v=>T+ph-Math.min(FMAX,Math.max(0,v))/FMAX*ph;
  g.fillStyle='rgba(74,222,128,.10)'; g.fillRect(X(cfg.tmin),T,X(cfg.tmax)-X(cfg.tmin),ph);    // target time band
  g.fillStyle='#3f6b50'; g.font='600 12px -apple-system,system-ui'; g.textAlign='center';
  g.fillText(cfg.tmin+'–'+cfg.tmax+' s',(X(cfg.tmin)+X(cfg.tmax))/2,T+14);
  axes(g,W,H,L,R,T,B,lo,hi,xmax,X,Y,xmax>90?30:10);
  g.textAlign='left'; g.fillStyle='#0e7490';
  for(let i=0;i<=4;i++) g.fillText((FMAX*i/4).toFixed(0),W-R+6,YF(FMAX*i/4)+4);
  g.setLineDash([8,6]); g.strokeStyle='#60a5fa'; g.lineWidth=2.5; g.beginPath(); g.moveTo(L,Y(tg)); g.lineTo(W-R,Y(tg)); g.stroke(); g.setLineDash([]);
  g.fillStyle='#60a5fa'; g.textAlign='left'; g.font='600 12px -apple-system,system-ui'; g.fillText(tg.toFixed(0)+' g',L+6,Y(tg)+16);
  if(pts.length){
    // flow = slope over ~1.5 s, smoothed by the window itself
    g.strokeStyle='#22d3ee'; g.lineWidth=2; g.lineJoin='round'; g.beginPath();
    let j=0;
    pts.forEach((p,i)=>{
      while(p.t-pts[j].t>1500) j++;
      const dt=(p.t-pts[j].t)/1000, f=dt>1?(p.w-pts[j].w)/dt:0, x=X((p.t-brew.t0)/1000);
      i?g.lineTo(x,YF(f)):g.moveTo(x,YF(f));
    });
    g.stroke();
    g.strokeStyle='#ff9f43'; g.lineWidth=3.5; g.shadowColor='rgba(255,159,67,.5)'; g.shadowBlur=8; g.beginPath();
    pts.forEach((p,i)=>{ const x=X((p.t-brew.t0)/1000),y=Y(p.w); i?g.lineTo(x,y):g.moveTo(x,y); });
    g.stroke(); g.shadowBlur=0;
  }
  if(mode==='running'){ const x=X(el); g.strokeStyle='#8b97a5'; g.lineWidth=1; g.beginPath(); g.moveTo(x,T); g.lineTo(x,T+ph); g.stroke(); }
}

// Home: simple line of the last 60 s of weight (hist), auto-scaled with a minimum span of 5 g.
function drawSpark(){
  const s=setup('h-chart'); if(!s) return;
  const {g,W,H}=s, now=performance.now(), pts=hist.filter(p=>now-p.t<=HIST_MS);
  g.strokeStyle='#252d37'; g.lineWidth=1; g.beginPath(); g.moveTo(0,H-.5); g.lineTo(W,H-.5); g.stroke();
  if(pts.length<2) return;
  let lo=Math.min(...pts.map(p=>p.w)),hi=Math.max(...pts.map(p=>p.w));
  if(hi-lo<5){ const m=(hi+lo)/2; lo=m-2.5; hi=m+2.5; }
  const pad=16,X=p=>(p.t-(now-HIST_MS))/HIST_MS*W,Y=v=>H-pad-(v-lo)/(hi-lo)*(H-2*pad);
  g.beginPath(); pts.forEach((p,i)=>i?g.lineTo(X(p),Y(p.w)):g.moveTo(X(p),Y(p.w)));
  g.lineTo(X(pts[pts.length-1]),H); g.lineTo(X(pts[0]),H); g.closePath(); g.fillStyle='rgba(255,159,67,.12)'; g.fill();
  g.beginPath(); pts.forEach((p,i)=>i?g.lineTo(X(p),Y(p.w)):g.moveTo(X(p),Y(p.w)));
  g.strokeStyle='#ff9f43'; g.lineWidth=2.5; g.lineJoin='round'; g.stroke();
  g.fillStyle='#7c8794'; g.font='11px -apple-system,system-ui'; g.textAlign='left';
  g.fillText(hi.toFixed(0)+' g',2,12); g.fillText('60 s',W-30,H-4);
}

// ---- Controls ----
document.addEventListener('touchstart',()=>{},{passive:true});
document.addEventListener('pointerdown',e=>{ const b=e.target.closest&&e.target.closest('button'); if(b) b.classList.add('press'); });
['pointerup','pointercancel'].forEach(ev=>document.addEventListener(ev,()=>$$('button.press').forEach(b=>b.classList.remove('press'))));
// Reset button: show progress ("Resetting...") and confirmation ("Zeroed") so the press is visible.
let tareTimer=0;
function tareText(){
  $$('.tarebtn').forEach(b=>{
    const sp=b.querySelector('span');
    b.classList.remove('busy','okflash'); b._busy=tareState!=='idle';
    if(tareState==='busy'){ b.classList.add('busy'); sp.textContent=tr('tare.busy'); }
    else if(tareState==='ok'){ b.classList.add('okflash'); sp.textContent=tr('tare.ok'); }
    else sp.textContent=tr(sp.dataset.i18n);
  });
}
function tareUi(state){
  clearTimeout(tareTimer); tareState=state; tareText();
  if(state==='busy') tareTimer=setTimeout(()=>tareUi('idle'),4000);
  else if(state==='ok') tareTimer=setTimeout(()=>tareUi('idle'),1200);
}
$$('.tarebtn').forEach(b=>b.onclick=()=>{ send('tare'); tareUi('busy'); });
function startClick(){ if(mode==='idle') startBrew(performance.now()); else if(mode==='running') stopBrew(); else resetBrew(); }
$('p-start').onclick=startClick; $('e-start').onclick=startClick;
$('calstart').onclick=()=>{
  const v=parseFloat($('calw').value);
  if(!(v>0&&v<=5000)){ calS=['cal.invalid']; calRender(); return; }
  calS=null; calRender(); send('cal:'+v);
};
$('calcancel').onclick=()=>send('calcancel');

// ---- Language ----
function renderLangList(){
  $('l-list').innerHTML=LANGS.map(l=>'<button class="pi'+(l===i18next.language?' on':'')+'" data-l="'+l+'"><span class="ck">'+IC('ok')+'</span><span><b>'+LOCALES[l].lang.native+'</b></span></button>').join('');
  $$('#l-list .pi').forEach(b=>b.onclick=()=>{ setLang(b.dataset.l); closeModals(); });
}
function applyLang(){
  document.documentElement.lang=i18next.language;
  $$('[data-i18n]').forEach(e=>{ if(!e.parentElement.classList.contains('tarebtn')) e.textContent=tr(e.dataset.i18n); });
  $$('[data-i18n-html]').forEach(e=>e.innerHTML=tr(e.dataset.i18nHtml));
  $$('[data-i18n-label]').forEach(e=>e.setAttribute('aria-label',tr(e.dataset.i18nLabel)));
  $('lang-cur').textContent=tr('lang.native');
  tareText(); tapBtn(); setConn(connected); calRender(); renderLangList();
  if(lastMsg) msgTexts(lastMsg);
  renderPour(); renderProfList(); renderProfInfo(); renderEsp();
  if(lastRes&&$('e-result').style.display!=='none') showResult(lastRes[0],lastRes[1]);
}
function setLang(l){ if(!LOCALES[l]) return; i18next.changeLanguage(l); cfg.lang=l; saveCfg(); applyLang(); }
$('lang-btn').onclick=()=>{ renderLangList(); $('m-lang').classList.add('open'); };

setW('&mdash;<small> g</small>');
applyLang();
route();
setInterval(tick,100);
connect();
</script></body></html>
)rawliteral";
