// Preview only (web/preview.html): fake scale so the UI can be opened in a browser without the device.
// Replaces WebSocket with a simulator: pour over fills along a 4-pour curve, espresso fills to ~36 g, then both restart.
window.WebSocket=function(){
  const s=this; let t0=Date.now(), tareG=0, cur=0;
  s.readyState=1; setTimeout(()=>s.onopen&&s.onopen(),10);
  setInterval(()=>{
    const t=((Date.now()-t0)/1000)%(location.hash==='#esp'?45:170);
    let g=0;
    if(location.hash==='#esp') g=t<3?0:Math.min(36,(t-3)*1.4);
    else { const pours=[[2,60],[47,60],[92,40],[122,40]]; pours.forEach(([a,w])=>{ g+=Math.max(0,Math.min(w,(t-a)*6)); }); g=Math.min(g,200)*1.12; }
    cur=g+(Math.random()-.5)*0.3;
    s.onmessage&&s.onmessage({data:JSON.stringify({ok:1,sig:1,raw:123456,net:Math.round((cur-tareG)*714),tare:1,g:cur-tareG,scale:714.03,cal:0})});
  },100);
  s.send=m=>{ if(m==='tare'){ tareG=cur; setTimeout(()=>s.onmessage&&s.onmessage({data:JSON.stringify({ok:1,sig:1,raw:1,net:0,tare:1,g:0,scale:714.03,cal:0,msg:'tare_done'})}),300); } };
};
