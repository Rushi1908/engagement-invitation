#include <stdio.h>

int main() {

FILE *fp = fopen("engagement_invitation.html","w");

fprintf(fp,
"<!DOCTYPE html>\n"
"<html>\n<head>\n"
"<title>Surekha & Kalyan Engagement</title>\n"
"<meta name='viewport' content='width=device-width, initial-scale=1.0'>\n"
"<link href='https://fonts.googleapis.com/css2?family=Great+Vibes&family=Poppins:wght@300&display=swap' rel='stylesheet'>\n"

"<style>\n"
"body{margin:0;font-family:Poppins;background:url('invite.jpg') center/cover fixed;overflow-x:hidden;}\n"

/* Intro Animation */
"#intro{position:fixed;width:100%%;height:100%%;background:black;color:white;display:flex;align-items:center;justify-content:center;flex-direction:column;z-index:9999;animation:fadeOut 3s 4s forwards;}\n"
"@keyframes fadeOut{to{opacity:0;visibility:hidden;}}\n"
".ring{font-size:90px;animation:zoomRing 3s ease-in-out;}\n"
"@keyframes zoomRing{0%%{transform:scale(0);}100%%{transform:scale(1.3);} }\n"

/* Main Card */
".overlay{background:rgba(255,255,255,0.93);margin:40px auto;padding:50px;border-radius:25px;width:85%%;text-align:center;box-shadow:0 0 50px rgba(0,0,0,0.4);}\n"
"h1{font-family:'Great Vibes';font-size:60px;color:#8b0000;}\n"
".names{font-family:'Great Vibes';font-size:75px;color:#b8860b;animation:glow 2s infinite alternate;}\n"
"@keyframes glow{from{text-shadow:0 0 10px gold;}to{text-shadow:0 0 30px orange;}}\n"

"#countdown{font-size:26px;margin-top:20px;font-weight:bold;color:#8b0000;}\n"

/* Premium Buttons */
"button{padding:12px 25px;border:none;border-radius:50px;background:linear-gradient(45deg,#b8860b,#ffcc00);color:white;font-size:18px;cursor:pointer;margin:10px;transition:0.4s;}\n"
"button:hover{transform:scale(1.1);box-shadow:0 0 20px gold;}\n"

/* Realistic Petals */
".petal{position:fixed;top:-10vh;width:30px;height:30px;background:url('petal.png') no-repeat center/contain;pointer-events:none;animation:fall linear infinite;}\n"

"@keyframes fall{\n"
"0%%{transform:translateY(-10vh) rotate(0deg);opacity:1;}\n"
"100%%{transform:translateY(110vh) rotate(360deg);opacity:0.8;}\n"
"}\n"

"</style>\n"
"</head>\n<body>\n"

/* Intro Section */
"<div id='intro'>\n"
"<div class='ring'>💍</div>\n"
"<h1>Welcome to the Engagement Celebration</h1>\n"
"</div>\n"

/* Main Invitation */
"<div class='overlay'>\n"
"<h1>Engagement Invitation</h1>\n"
"<p>With the blessings of our families,</p>\n"
"<div class='names'>Surekha & Kalyan</div>\n"
"<p>joyfully invite you to celebrate their Engagement Ceremony</p>\n"
"<p><b>Date:</b> 21st February 2026</p>\n"
"<p><b>Venue:</b><br>Dike Vasti<br>Takalibhan, Tal. Shrirampur<br>Dist. Ahilyanagar</p>\n"
"<div id='countdown'></div>\n"

"<a href='https://maps.app.goo.gl/SVFoaVXPXhLF54cP9' target='_blank'>"
"<button>View Location</button></a>\n"

"<button onclick=\"shareWhatsApp()\">Share on WhatsApp</button>\n"

"</div>\n"

/* RSVP Section */
"<div class='overlay'>\n"
"<h1>RSVP</h1>\n"
"<input type='text' placeholder='Your Name' style='padding:10px;width:60%%;border-radius:10px;border:1px solid #ccc;'><br><br>\n"
"<input type='text' placeholder='Will you attend? (Yes/No)' style='padding:10px;width:60%%;border-radius:10px;border:1px solid #ccc;'><br><br>\n"
"<button onclick=\"alert('Thank You for Your Response!')\">Submit</button>\n"
"</div>\n"

"<script>\n"

/* Countdown */
"var eventDate=new Date('Feb 21, 2026 00:00:00').getTime();\n"
"setInterval(function(){\n"
"var now=new Date().getTime();\n"
"var distance=eventDate-now;\n"
"var d=Math.floor(distance/(1000*60*60*24));\n"
"var h=Math.floor((distance%(1000*60*60*24))/(1000*60*60));\n"
"var m=Math.floor((distance%(1000*60*60))/(1000*60));\n"
"var s=Math.floor((distance%(1000*60))/1000);\n"
"document.getElementById('countdown').innerHTML='Countdown: '+d+' Days '+h+' Hours '+m+' Minutes '+s+' Seconds';\n"
"},1000);\n"

/* WhatsApp Share */
"function shareWhatsApp(){\n"
"var text='You are invited to Surekha & Kalyan Engagement on 21 Feb 2026!';\n"
"window.open('https://wa.me/?text='+encodeURIComponent(text));\n"
"}\n"

/* Realistic Petal Generator */
"function createPetal(){\n"
"let petal=document.createElement('div');\n"
"petal.className='petal';\n"
"petal.style.left=Math.random()*100+'vw';\n"
"petal.style.animationDuration=(5+Math.random()*5)+'s';\n"
"document.body.appendChild(petal);\n"
"setTimeout(()=>{petal.remove();},10000);\n"
"}\n"
"setInterval(createPetal,300);\n"

"</script>\n"

"</body>\n</html>"
);

fclose(fp);
printf("Final Website with Realistic Petals Created Successfully!\n");

return 0;
}
