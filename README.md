<h1 align="center">🧲 Magnetic Proximity Sensor Project</h1>

<p align="center">
  <strong>Aim:</strong> To detect the presence of a magnetic field using a proximity sensor and trigger a visual/audio alert.
</p>

<hr />

<h3>📦 Apparatus Required</h3>
<ul>
  <li><strong>Arduino Uno</strong> (or compatible board)</li>
  <li><strong>Magnetic Sensor:</strong> Linear Hall Effect Sensor (KY-024)</li>
  <li><strong>LED:</strong> (Indicator Light)</li>
  <li><strong>Resistors:</strong> 220Ω (for LED) and 10kΩ (Pull-up resistor for sensor)</li>
  <li><strong>Magnet:</strong> Neodymium or any standard permanent magnet</li>
  <li><strong>Breadboard & Jumper Wires</strong></li>
</ul>

<hr />

<h3>🛠️ Assembly Instructions</h3>
<ol>
  <li><strong>Sensor Connection:</strong> Connect one end of the Reed Switch to <strong>Digital Pin 2</strong> and the other to <strong>GND</strong>.</li>
  <li><strong>Pull-up Resistor:</strong> Connect a 10kΩ resistor from <strong>Digital Pin 2</strong> to <strong>5V</strong> (to prevent signal floating).</li>
  <li><strong>LED Indicator:</strong> Connect the LED Anode to <strong>Digital Pin 13</strong> and the Cathode through a 220Ω resistor to <strong>GND</strong>.</li>
  <li><strong>Power:</strong> Plug in your Arduino via USB.</li>
  <li><strong>Testing:</strong> Bring a magnet close to the sensor; the LED should toggle state!</li>
</ol>



<p align="center">
  <img width="500" alt="Magnetic_Sensor_Circuit" src="YOUR_IMAGE_LINK_HERE" />
</p>

<hr />

<h3>🔌 Technical Concepts</h3>

<p><u><strong>1. Digital Input (Interrupts)</strong></u><br />
Proximity sensors often use <strong>Digital Pins</strong> to send a "High" or "Low" signal. Using Pin 2 or 3 on an Arduino Uno allows you to use <i>Interrupts</i>, which lets the Arduino react instantly to the magnet without waiting for the code to loop.</p>



<p><u><strong>2. Reed Switch vs. Hall Effect</strong></u><br />
<ul>
  <li><strong>Reed Switch:</strong> A mechanical switch operated by a magnetic field. Simple, but fragile (made of glass).</li>
  <li><strong>Hall Effect Sensor:</strong> A solid-state (electronic) sensor. More durable and can detect magnetic polarity (North vs. South).</li>
</ul></p>

<p><u><strong>3. Pull-up/Pull-down Resistors</strong></u><br />
When the switch is open, the pin is "floating" and can give random readings. We use a <strong>10kΩ resistor</strong> to tie the pin to a known state (5V or GND) until the magnet closes the circuit.</p>



<hr />

<p align="center"><i>Safety Tip: Keep strong magnets away from your computer's hard drive and credit cards! ⚠️</i></p>
