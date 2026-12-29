# Fundamentals of Electronics Engineering — Important Questions

Selected exam-oriented questions, arranged by unit. Answers are provided for theory questions; numerical answers are intentionally omitted. These are practice priorities, not verified PYQs. Draw labelled circuits and waveforms wherever asked.

## Unit 1

1. **Explain forward/reverse bias and the p–n junction V–I characteristics.**

   **Answer:** In forward bias, the p-side is connected to positive and n-side to negative terminal. The depletion region narrows and current rises rapidly after the cut-in voltage (about 0.7 V for silicon and 0.3 V for germanium). In reverse bias, the depletion region widens and only a small reverse saturation current flows until breakdown. The V–I curve shows a steep forward-current rise and a small reverse current followed by breakdown.

2. **Explain half-wave and full-wave bridge rectifiers with waveforms.**

   **Answer:** A half-wave rectifier uses one diode and conducts during one half-cycle, producing pulsating DC. A bridge rectifier uses four diodes; two conduct in each half-cycle so load current has the same direction for both halves. Its output ripple frequency is twice the input frequency. A bridge rectifier has better average output and lower ripple than a half-wave rectifier. Draw the input sine wave and corresponding positive output pulses.

3. **Explain a Zener diode as a voltage regulator.**

   **Answer:** Connect a reverse-biased Zener diode in parallel with the load and a series resistor with the supply. When operating in breakdown, the Zener voltage remains approximately constant. If input voltage or load current changes, Zener current adjusts to maintain nearly constant load voltage:
   \[
   V_{out}\approx V_Z,\qquad R_s=\frac{V_{in}-V_Z}{I_s}.
   \]
   The series resistor limits current and must be selected within the Zener power rating.

4. **Draw and explain a regulated DC power-supply block diagram.**

   **Answer:** The stages are: AC mains → transformer → rectifier → filter → voltage regulator → load. The transformer changes the AC voltage and provides isolation. The rectifier converts AC to pulsating DC. The filter reduces ripple, and the regulator maintains a nearly constant DC output despite input and load variations.

## Unit 2

1. **Explain NPN and PNP transistor construction and working.**

   **Answer:** A bipolar junction transistor has emitter, thin base and collector regions, forming two p–n junctions. In an NPN transistor, electrons are the main carriers; in a PNP transistor, holes are the main carriers. In active mode, the emitter-base junction is forward biased and collector-base junction reverse biased. The emitter injects carriers into the thin base, and most are collected by the collector. A small base current controls a much larger collector current.

2. **Draw and explain common-emitter characteristics and operating regions.**

   **Answer:** In a common-emitter configuration, the emitter is common to input and output. Input characteristics plot (I_B) against (V_{BE}) at constant (V_{CE}); output characteristics plot (I_C) against (V_{CE}) for fixed (I_B). Cut-off has nearly zero base/collector current, active region is used for amplification, and saturation has both junctions forward biased and the transistor fully ON. Draw labelled input and output characteristic curves.

3. **Derive the relation between α and β.**

   **Answer:** In a transistor, (I_E=I_C+I_B). Common-base current gain is (\alpha=I_C/I_E), and common-emitter current gain is (\beta=I_C/I_B). Since (I_B=I_E-I_C),
   \[
   \beta=\frac{I_C}{I_E-I_C}
   =\frac{\alpha I_E}{I_E(1-\alpha)}
   \]
   Therefore,
   \[
   \boxed{\beta=\frac{\alpha}{1-\alpha}},\qquad
   \boxed{\alpha=\frac{\beta}{1+\beta}}.
   \]

4. **Explain N-channel MOSFET construction and switching.**

   **Answer:** An enhancement N-channel MOSFET has n+ source and drain regions in a p-type substrate, with an insulated gate over the channel region. When (V_{GS}) is below threshold (V_{th}), no conducting inversion channel exists and the device is OFF. When (V_{GS}>V_{th}), an n-channel forms and drain current flows. A MOSFET is voltage-controlled and has high input impedance, making it useful as an electronic switch.

## Unit 3

1. **List ideal op-amp characteristics and explain virtual ground.**

   **Answer:** An ideal op-amp has infinite open-loop gain, infinite input resistance, zero output resistance, infinite bandwidth, infinite slew rate and zero input offset voltage. With negative feedback in linear operation, the two input terminals are at nearly equal potentials. If the non-inverting terminal is grounded, the inverting terminal is approximately at 0 V although it is not physically connected to ground; this is called virtual ground.

2. **Derive inverting and non-inverting amplifier gains.**

   **Answer:** For an ideal inverting amplifier, the inverting node is at virtual ground and input current flows through (R_f):
   \[
   \boxed{A_v=\frac{V_o}{V_i}=-\frac{R_f}{R_{in}}}.
   \]
   For a non-inverting amplifier, the feedback divider gives
   \[
   \boxed{A_v=1+\frac{R_f}{R_1}}.
   \]
   The inverting output is 180° out of phase; the non-inverting output is in phase.

3. **Derive the output of a summing amplifier.**

   **Answer:** In an inverting summing amplifier, the non-inverting terminal is grounded and the inverting node is at virtual ground. Applying Kirchhoff’s current law:
   \[
   \sum_i\frac{V_i}{R_i}=\frac{-V_o}{R_f}
   \]
   hence
   \[
   \boxed{V_o=-R_f\left(\frac{V_1}{R_1}+\frac{V_2}{R_2}+\cdots\right)}.
   \]
   If all input resistors are equal to (R), then (V_o=-(R_f/R)(V_1+V_2+\cdots)).

4. **Solve op-amp output numericals and design a weighted summer.**

## Unit 4

1. **Convert numbers between binary, decimal and hexadecimal.**

2. **Realise gates using only NAND/NOR and verify De Morgan’s theorems.**

   **Answer:** NAND and NOR are universal gates. NOT: (\overline A=A\text{ NAND }A). AND: NAND output followed by a NAND inverter. OR can be made by inverting each input with NAND gates and NANDing the results. Similarly, NOR combinations can realise all basic gates. De Morgan’s laws are
   \[
   \overline{A+B}=\bar A\,\bar B,\qquad
   \overline{AB}=\bar A+\bar B.
   \]
   Verify by comparing both sides for all four input combinations.

3. **Simplify Boolean expressions using a 4-variable K-map.**

4. **Design half adders, full adders and explain a 4:1 multiplexer.**

   **Answer:** A half adder adds two bits: (S=A\oplus B), (C=AB). A full adder adds (A,B,C_{in}):
   \[
   S=A\oplus B\oplus C_{in},\quad
   C_{out}=AB+AC_{in}+BC_{in}.
   \]
   A 4:1 multiplexer has four data inputs, two select lines and one output. Select combinations 00, 01, 10 and 11 connect (I_0,I_1,I_2,I_3), respectively, to the output.

## Unit 5

1. **Draw and explain a microcontroller block diagram and GPIO.**

   **Answer:** A microcontroller integrates a CPU, program memory, data memory, timers/counters, serial interfaces, clock/reset circuitry and input/output ports on one chip. GPIO pins can be configured as digital inputs or outputs. An input reads an external logic level; an output drives a logic level to control devices. Draw the blocks connected through internal buses and label the GPIO port.

2. **Explain digital-ramp and flash ADCs; calculate ADC resolution.**

3. **Compare UART, SPI and I2C.**

   **Answer:** UART is asynchronous, normally uses TX and RX lines and does not require a shared clock. SPI is synchronous, usually uses SCLK, MOSI, MISO and chip-select; it is fast and commonly full-duplex. I2C is synchronous and uses two shared lines, SDA and SCL, with addressed devices; it supports multiple devices but is generally slower than SPI. Compare wiring, speed, addressing and duplex mode in a table.

4. **Explain the sensor-to-microcontroller signal chain and PWM.**

   **Answer:** A sensor converts a physical quantity into an electrical signal. Signal conditioning may amplify or filter it; an ADC converts an analogue signal to digital form if required. The microcontroller processes the data and controls an output or communicates the result. PWM controls average power by varying duty cycle while keeping frequency fixed:
   \[
   D=\frac{T_{on}}{T}\times100\%.
   \]
   It is used for LED brightness and motor-speed control.
