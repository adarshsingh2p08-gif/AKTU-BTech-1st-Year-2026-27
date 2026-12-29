# Calculus & Linear Algebra — Important Questions

Selected exam-oriented questions, arranged by unit. Answers are provided for theory questions; numerical answers are intentionally omitted. These are practice priorities, not verified PYQs. Numerical questions are included for practice; answers are intentionally not provided.

## Unit 1

1. **State and prove Euler’s theorem for homogeneous functions.**

   **Answer:** If (u=f(x,y)) is homogeneous of degree (n), then (f(tx,ty)=t^n f(x,y)). Differentiating with respect to (t) and putting (t=1) gives
   \[
   \boxed{x\frac{\partial u}{\partial x}+y\frac{\partial u}{\partial y}=nu}
   \]
   This is Euler’s theorem for two variables. For three variables, add (z\partial u/\partial z) on the left.

2. **Expand a function using Taylor series of two variables.**

   **Answer:** If (f(x,y)) has continuous partial derivatives near ((a,b)), its expansion is
   \[
   f(a+h,b+k)=f(a,b)+h f_x+k f_y+
   \frac{1}{2!}(h^2f_{xx}+2hkf_{xy}+k^2f_{yy})+\cdots
   \]
   All derivatives on the right are evaluated at ((a,b)). Continue with higher-order terms when required.

3. **Find a Jacobian, including spherical-coordinate transformation.**

4. **Solve maxima–minima using Lagrange multipliers.**

## Unit 2

1. **Change the order of integration and evaluate.**

2. **Evaluate double integrals using polar coordinates.**

3. **Prove the Beta–Gamma relation and evaluate a Beta/Gamma integral.**

4. **State Dirichlet’s integral and apply it to volume.**

## Unit 3

1. **Define gradient, divergence and curl; find a directional derivative.**

2. **Test whether a vector field is solenoidal and irrotational.**

3. **Find the scalar potential of an irrotational field.**

4. **Verify Stokes’ theorem and the divergence theorem.**

## Unit 4

1. **Find a matrix inverse using elementary row transformations.**

2. **Find rank using echelon form.**

3. **Discuss consistency for no, unique and infinitely many solutions.**

4. **Find eigenvalues/eigenvectors and diagonalise a matrix.**

5. **Solve a system using Gauss–Seidel iteration.**

## Unit 5

1. **Define a vector space and state its axioms.**

   **Answer:** A non-empty set (V) over a field (F) is a vector space if vector addition and scalar multiplication are defined and satisfy closure, associativity of addition, commutativity of addition, existence of zero vector and additive inverse, scalar identity, compatibility of scalar multiplication, and the two distributive laws. These axioms ensure vectors can be added and scaled consistently.

2. **Define a subspace and apply the subspace test.**


   **Answer:** A non-empty subset (W\subseteq V) is a subspace if it is closed under linear combinations. The practical test is: verify (0\in W), and for any (u,v\in W) and scalars (a,b), show
   \\
   \boxed{au+bv\in W}.
   If this holds, (W) is a subspace; otherwise it is not.

3. **Prove that the intersection of two subspaces is a subspace.**

   **Answer:** Let (U,W) be subspaces of (V). Since both contain zero, (0\in U\cap W). If (u,v\in U\cap W), they belong to both (U) and (W). For any scalars (a,b), closure of each subspace gives (au+bv\in U) and (au+bv\in W). Hence (au+bv\in U\cap W). Therefore (U\cap W) is a subspace.

4. **Test linear dependence and find a basis and dimension.**

