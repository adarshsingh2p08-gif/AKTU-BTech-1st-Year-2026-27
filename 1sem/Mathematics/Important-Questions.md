# Calculus & Linear Algebra — Important Questions with Answers

Selected exam-oriented questions with concise model answers, arranged by unit. These are practice priorities, not verified PYQs. In numerical questions, show the intermediate steps for full marks.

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

   **Answer:** A Jacobian is the determinant of the matrix of first partial derivatives. For (u=u(x,y),v=v(x,y)),
   \[
   \frac{\partial(u,v)}{\partial(x,y)}
   =\begin{vmatrix}u_x&u_y\\v_x&v_y\end{vmatrix}
   =u_xv_y-u_yv_x
   \]
   For spherical coordinates (x=r\sin\theta\cos\phi, y=r\sin\theta\sin\phi, z=r\cos\theta),
   \[
   \boxed{\left|\frac{\partial(x,y,z)}{\partial(r,\theta,\phi)}\right|
   =r^2\sin\theta}
   \]

4. **Solve maxima–minima using Lagrange multipliers.**

   **Answer:** To optimise (f(x,y,z)) subject to (g(x,y,z)=0), form
   \[
   \nabla f=\lambda\nabla g,\qquad g=0.
   \]
   Solve these simultaneous equations to obtain stationary candidates. Evaluate (f) at the candidates and use an appropriate second-derivative test or compare values to identify the constrained maximum/minimum.

## Unit 2

1. **Change the order of integration and evaluate.**

   **Answer:** First sketch the region bounded by the given limits. Rewrite the same region using the opposite order: horizontal strips become vertical strips (or vice versa). Then change (dy\,dx) to (dx\,dy), or the reverse, and update the limits from the sketch. The value of the integral is unchanged; the new limits must describe exactly the same region.

2. **Evaluate double integrals using polar coordinates.**

   **Answer:** Use (x=r\cos\theta, y=r\sin\theta) and the area element (dx\,dy=r\,dr\,d\theta). Thus
   \[
   \boxed{\iint_R f(x,y)\,dx\,dy
   =\iint_{R'}f(r\cos\theta,r\sin\theta)r\,dr\,d\theta}
   \]
   Convert the region into radial and angular limits before integrating.

3. **Prove the Beta–Gamma relation and evaluate a Beta/Gamma integral.**

   **Answer:** The functions are defined by
   \[
   \Gamma(n)=\int_0^\infty e^{-x}x^{n-1}dx,\qquad
   B(m,n)=\int_0^1 x^{m-1}(1-x)^{n-1}dx.
   \]
   Using a change of variables in the product of two Gamma integrals gives
   \[
   \boxed{B(m,n)=\frac{\Gamma(m)\Gamma(n)}{\Gamma(m+n)}}.
   \]
   Useful identities: (\Gamma(n+1)=n\Gamma(n)), (\Gamma(1)=1), and (\Gamma(1/2)=\sqrt\pi).

4. **State Dirichlet’s integral and apply it to volume.**

   **Answer:** A common form of Dirichlet’s integral is
   \[
   \int_{x,y,z\ge0\atop x+y+z\le1}
   x^{l-1}y^{m-1}z^{n-1}(1-x-y-z)^{p-1}\,dx\,dy\,dz
   =\frac{\Gamma(l)\Gamma(m)\Gamma(n)\Gamma(p)}
   {\Gamma(l+m+n+p)}.
   \]
   For a volume, set the integrand to 1 and describe the required region with suitable limits; the integral then equals its volume.

## Unit 3

1. **Define gradient, divergence and curl; find a directional derivative.**

   **Answer:** For scalar (\phi) and vector (\vec F=F_x\hat i+F_y\hat j+F_z\hat k):
   \[
   \nabla\phi=\phi_x\hat i+\phi_y\hat j+\phi_z\hat k,
   \quad \nabla\cdot\vec F=\partial_xF_x+\partial_yF_y+\partial_zF_z,
   \]
   \[
   \nabla\times\vec F=
   \begin{vmatrix}\hat i&\hat j&\hat k\\
   \partial_x&\partial_y&\partial_z\\F_x&F_y&F_z\end{vmatrix}.
   \]
   Directional derivative along unit vector \(\hat a\) is (\nabla\phi\cdot\hat a).

2. **Test whether a vector field is solenoidal and irrotational.**

   **Answer:** A vector field is solenoidal if its divergence is zero:
   \[
   \boxed{\nabla\cdot\vec F=0}.
   \]
   It is irrotational if its curl is zero:
   \[
   \boxed{\nabla\times\vec F=\vec0}.
   \]
   Differentiate the components and simplify to test each condition separately.

3. **Find the scalar potential of an irrotational field.**

   **Answer:** If (\vec F=\nabla\phi), then
   (F_x=\partial\phi/\partial x), (F_y=\partial\phi/\partial y), and (F_z=\partial\phi/\partial z). Integrate (F_x) with respect to (x), add an unknown function of (y,z), and use the other two equations to determine it. The result (\phi) is the scalar potential, up to an additive constant.

4. **Verify Stokes’ theorem and the divergence theorem.**

   **Answer:** Stokes’ theorem states
   \[
   \boxed{\oint_C\vec F\cdot d\vec r
   =\iint_S(\nabla\times\vec F)\cdot\hat n\,dS}.
   \]
   The divergence theorem states
   \[
   \boxed{\oiint_S\vec F\cdot\hat n\,dS
   =\iiint_V(\nabla\cdot\vec F)\,dV}.
   \]
   To verify either theorem, calculate the left-hand side and right-hand side independently using the same orientation and show that they are equal.

## Unit 4

1. **Find a matrix inverse using elementary row transformations.**

   **Answer:** For a square matrix (A), form the augmented matrix ([A\mid I]). Apply elementary row operations until the left side becomes the identity:
   \[
   [A\mid I]\longrightarrow[I\mid A^{-1}].
   \]
   The right side is the inverse. If the left side cannot be reduced to (I), (A) is singular and has no inverse.

2. **Find rank using echelon form.**

   **Answer:** Apply elementary row operations to reduce the matrix to row-echelon form. The number of non-zero rows (equivalently, pivots) is the rank:
   \[
   \boxed{\operatorname{rank}(A)=\text{number of pivots}}.
   \]
   Row operations do not change rank.

3. **Discuss consistency for no, unique and infinitely many solutions.**

   **Answer:** For (AX=B), compare the rank of coefficient matrix (A) and augmented matrix ([A\mid B]), with (n) unknowns:
   - Consistent if (\operatorname{rank}(A)=\operatorname{rank}([A\mid B])).
   - Unique solution if the common rank is (n).
   - Infinitely many solutions if the common rank is less than (n).
   - No solution if the two ranks are unequal.

4. **Find eigenvalues/eigenvectors and diagonalise a matrix.**

   **Answer:** Eigenvalues satisfy
   \[
   \boxed{|A-\lambda I|=0}.
   \]
   For each eigenvalue, solve ((A-\lambda I)X=0) to find eigenvectors. If (A) has enough linearly independent eigenvectors, form (P) using them as columns and (D) using corresponding eigenvalues on the diagonal. Then (P^{-1}AP=D), or (A=PDP^{-1}).

5. **Solve a system using Gauss–Seidel iteration.**

   **Answer:** Rearrange each equation to express one variable in terms of the others. Start with initial guesses and calculate variables sequentially, using the newest available values immediately:
   \[
   x_i^{(k+1)}=\frac{1}{a_{ii}}
   \left(b_i-\sum_{j<i}a_{ij}x_j^{(k+1)}
   -\sum_{j>i}a_{ij}x_j^{(k)}\right).
   \]
   Repeat until successive values differ by less than the specified tolerance. Diagonal dominance is a useful sufficient condition for convergence.

## Unit 5

1. **Define a vector space and state its axioms.**

   **Answer:** A non-empty set (V) over a field (F) is a vector space if vector addition and scalar multiplication are defined and satisfy closure, associativity of addition, commutativity of addition, existence of zero vector and additive inverse, scalar identity, compatibility of scalar multiplication, and the two distributive laws. These axioms ensure vectors can be added and scaled consistently.

2. **Define a subspace and apply the subspace test.**

   **Answer:** A non-empty subset (W\subseteq V) is a subspace if it is closed under linear combinations. The practical test is: verify (0\in W), and for any (u,v\in W) and scalars (a,b), show
   \[
   \boxed{au+bv\in W}.
   \]
   If this holds, (W) is a subspace; otherwise it is not.

3. **Prove that the intersection of two subspaces is a subspace.**

   **Answer:** Let (U,W) be subspaces of (V). Since both contain zero, (0\in U\cap W). If (u,v\in U\cap W), they belong to both (U) and (W). For any scalars (a,b), closure of each subspace gives (au+bv\in U) and (au+bv\in W). Hence (au+bv\in U\cap W). Therefore (U\cap W) is a subspace.

4. **Test linear dependence and find a basis and dimension.**

   **Answer:** Vectors (v_1,\ldots,v_n) are linearly independent if
   \[
   c_1v_1+\cdots+c_nv_n=0
   \]
   implies all (c_i=0). Place the vectors as columns of a matrix and row-reduce. A pivot in every column means independence; otherwise they are dependent. A basis is a linearly independent set that spans the space. The dimension is the number of vectors in any basis (the rank of the column matrix).
