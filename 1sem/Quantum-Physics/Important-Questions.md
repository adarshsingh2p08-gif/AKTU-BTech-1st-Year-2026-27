# Quantum Physics & Applications — Important Questions with Answers

Selected exam-oriented questions with concise model answers, arranged by unit. These are practice priorities, not verified PYQs. For derivations, write the steps and final boxed result in the exam.

## Unit 1

1. **Derive de Broglie wavelength.**

   **Answer:** de Broglie proposed that every moving particle has an associated matter wave. For a photon, (E=h\nu=hc/\lambda) and (E=pc), so (p=h/\lambda). Extending this relation to material particles gives
   \[
   \boxed{\lambda=\frac{h}{p}=\frac{h}{mv}}
   \]
   for a non-relativistic particle. Here (h) is Planck’s constant and (p) is momentum.

2. **Explain the Davisson–Germer experiment.**

   **Answer:** A beam of electrons is accelerated and directed onto a nickel crystal. The scattered-electron intensity is measured at different angles. A sharp intensity maximum is observed, which satisfies Bragg’s diffraction condition. This demonstrates that electrons undergo diffraction and therefore possess wave nature, verifying de Broglie’s hypothesis.

3. **State Heisenberg’s uncertainty principle and its nuclear application.**

   **Answer:** It is impossible to determine simultaneously the exact position and momentum of a particle. Their uncertainties obey
   \[
   \boxed{\Delta x\,\Delta p\geq\frac{\hbar}{2}}
   \]
   A particle confined to a very small nuclear region has a large uncertainty in momentum and hence large kinetic energy. This helps explain why electrons cannot be treated as permanently confined constituents inside the nucleus.

4. **Derive the Schrödinger wave equation.**

   **Answer:** For a matter wave, use the operators (\hat E=i\hbar\partial/\partial t) and (\hat p=-i\hbar\nabla). Substituting them into the classical energy relation (E=p^2/2m+V) gives the time-dependent Schrödinger equation:
   \[
   \boxed{i\hbar\frac{\partial\psi}{\partial t}
   =-\frac{\hbar^2}{2m}\nabla^2\psi+V\psi}
   \]
   For a time-independent potential, separation of variables gives
   \[
   \boxed{-\frac{\hbar^2}{2m}\nabla^2\psi+V\psi=E\psi}
   \]
   The wavefunction’s modulus squared gives probability density.

5. **Solve the particle in a one-dimensional box.**

   **Answer:** For an infinite well from (x=0) to (x=L), the potential is zero inside and infinite outside. Applying (\psi(0)=\psi(L)=0) to the Schrödinger equation gives
   \[
   \psi_n(x)=\sqrt{\frac{2}{L}}\sin\frac{n\pi x}{L},\qquad
   E_n=\frac{n^2\pi^2\hbar^2}{2mL^2}
   =\frac{n^2h^2}{8mL^2}
   \]
   where (n=1,2,3,\ldots). Energy is quantised and the ground-state energy is non-zero.

## Unit 2

1. **Explain Fermi–Dirac distribution and its temperature variation.**

   **Answer:** The probability that an available electron state of energy (E) is occupied is
   \[
   f(E)=\frac{1}{1+e^{(E-E_F)/k_BT}}
   \]
   At (0\,K), all states below (E_F) are occupied and those above it are empty. At higher temperature, the sharp step around the Fermi energy becomes gradual. At (E=E_F), occupation probability is (1/2).

2. **Explain energy-band formation and classify solids using band diagrams.**

   **Answer:** When many atoms form a crystal, interaction between their discrete atomic energy levels produces closely spaced allowed energy bands separated by forbidden gaps. In conductors, a band is partially filled or bands overlap. In semiconductors, the gap is small, so thermal energy can excite electrons to the conduction band. In insulators, the gap is large and very few electrons reach the conduction band.

3. **Derive effective mass and density of states.**

   **Answer:** In a crystal, an electron responds to an external force according to the curvature of its (E-k) relation. Its effective mass is
   \[
   \boxed{m^*=\frac{\hbar^2}{d^2E/dk^2}}
   \]
   For a three-dimensional parabolic band, the number of available states per unit volume between (E) and (E+dE) is proportional to (\sqrt{E-E_c}\):
   \[
   g(E)=\frac{1}{2\pi^2}\left(\frac{2m^*}{\hbar^2}\right)^{3/2}
   \sqrt{E-E_c}
   \]
   for the conduction band, including spin degeneracy.

4. **Show that the intrinsic Fermi level lies near the middle of the band gap.**

   **Answer:** For an intrinsic semiconductor, electron and hole concentrations are equal: (n=p). Using
   (n=N_c e^{-(E_c-E_F)/kT}) and
   (p=N_v e^{-(E_F-E_v)/kT}), equating them gives
   \[
   E_F=\frac{E_c+E_v}{2}+\frac{kT}{2}\ln\frac{N_v}{N_c}
   \]
   If the effective densities of states are comparable, the logarithmic term is small and (E_F\) lies approximately at the middle of the forbidden gap.

## Unit 3

1. **Differentiate classical bits and qubits; explain superposition.**

   **Answer:** A classical bit has a definite value, either 0 or 1. A qubit can be in a superposition
   \[
   |\psi\rangle=\alpha|0\rangle+\beta|1\rangle,
   \qquad |\alpha|^2+|\beta|^2=1
   \]
   where (\alpha\) and (\beta\) are probability amplitudes. Measurement gives 0 with probability ( |\alpha|^2\) and 1 with probability ( |\beta|^2\).

2. **Explain Pauli and Hadamard gates with matrices.**

   **Answer:** Pauli gates are single-qubit gates:
   \[
   X=\begin{bmatrix}0&1\\1&0\end{bmatrix},\quad
   Y=\begin{bmatrix}0&-i\\i&0\end{bmatrix},\quad
   Z=\begin{bmatrix}1&0\\0&-1\end{bmatrix}
   \]
   (X) flips 0 and 1; (Z) changes the phase of (|1\rangle). The Hadamard gate is
   \[
   H=\frac{1}{\sqrt2}\begin{bmatrix}1&1\\1&-1\end{bmatrix}
   \]
   It maps (|0\rangle\) to ((|0\rangle+|1\rangle)/\sqrt2\), creating an equal superposition.

3. **Explain the CNOT gate with its truth table.**

   **Answer:** CNOT is a two-qubit controlled gate. It flips the target qubit only when the control qubit is 1.
   
   | Input | Output |
   |---|---|
   | 00 | 00 |
   | 01 | 01 |
   | 10 | 11 |
   | 11 | 10 |
   
   The first bit is the control and the second is the target. CNOT is important in creating entanglement.

4. **Explain quantum cryptography and the BB84 protocol.**

   **Answer:** Quantum cryptography uses quantum states to establish secure keys. In BB84, the sender encodes random bits using two conjugate bases and sends the photons to the receiver. The receiver measures each photon using randomly selected bases. They publicly compare bases, not bit values, and retain results where bases match. A sample is checked for errors; excessive errors indicate interception or noise, so the key is discarded. Error correction and privacy amplification produce the final shared key.

## Unit 4

1. **Derive acceptance angle and numerical aperture.**

   **Answer:** The acceptance angle is the maximum angle with the fibre axis at which light can enter and still undergo total internal reflection. For a step-index fibre in air,
   \[
   \boxed{NA=\sin\theta_a=\sqrt{n_1^2-n_2^2}}
   \]
   where (n_1) and (n_2) are core and cladding refractive indices, with (n_1>n_2). More generally, (n_0\sin\theta_a=\sqrt{n_1^2-n_2^2}), where (n_0) is the outside-medium index.

2. **Explain attenuation and causes of fibre loss.**

   **Answer:** Attenuation is the reduction of optical power as light travels through a fibre. It is commonly expressed in dB/km:
   \[
   \alpha=\frac{10}{L}\log_{10}\frac{P_{in}}{P_{out}}
   \]
   Main causes are material absorption, Rayleigh scattering, bending losses (macro-bending and micro-bending), and connector or splice losses. Low attenuation permits long-distance communication.

3. **Derive the relation between Einstein’s A and B coefficients.**

   **Answer:** Einstein considered absorption, stimulated emission and spontaneous emission in thermal equilibrium. Equating transition rates with the Planck radiation distribution gives
   \[
   \boxed{\frac{A_{21}}{B_{21}}=\frac{8\pi h\nu^3}{c^3}},
   \qquad
   \boxed{B_{12}=B_{21}}
   \]
   for equal degeneracies. These relations connect spontaneous and stimulated emission with absorption and form the basis of laser theory.

4. **Explain Ruby and He–Ne laser construction and working.**

   **Answer:** A Ruby laser is a three-level solid-state laser. A chromium-doped ruby rod is optically pumped by a flash lamp; population inversion is produced and red light of about 694.3 nm is emitted. A He–Ne laser is a gas laser. An electric discharge excites helium atoms, which transfer energy to neon atoms by collisions. Neon population inversion produces coherent red output, commonly at 632.8 nm, between optical resonator mirrors.

## Unit 5

1. **Explain the Meissner effect and perfect diamagnetism.**

   **Answer:** When a material is cooled below its critical temperature (T_c), it expels magnetic flux from its interior (in the superconducting state). Thus the bulk magnetic field is approximately zero and magnetic susceptibility is (\chi=-1\) in SI volume convention for an ideal superconductor. This phenomenon is called the Meissner effect and distinguishes superconductivity from merely zero electrical resistance.

2. **Differentiate Type I and Type II superconductors.**

   **Answer:** Type I superconductors have one critical field (H_c); they show complete flux expulsion below it and lose superconductivity above it. Type II superconductors have two critical fields (H_{c1}) and (H_{c2}). Between them, magnetic flux penetrates as quantised vortices (mixed state). Type II materials generally tolerate higher magnetic fields and are useful for strong-field magnets.

3. **Explain critical magnetic field variation with temperature.**

   **Answer:** The critical magnetic field decreases as temperature approaches the critical temperature. An empirical relation is
   \[
   \boxed{H_c(T)=H_c(0)\left[1-\left(\frac{T}{T_c}\right)^2\right]}
   \]
   At (T=0\), it is maximum (H_c(0)); at (T=T_c\), it becomes zero and superconductivity disappears.

4. **Explain quantum wells, wires and dots.**

   **Answer:** These are semiconductor nanostructures in which carrier motion is confined in different dimensions. A quantum well confines carriers in one dimension, allowing motion in two; a quantum wire confines them in two dimensions, allowing motion in one; a quantum dot confines them in all three dimensions. This confinement produces discrete, size-dependent energy levels and useful optical/electronic properties.
