# Ray Direction Vector

A vector has directions that is a start and end point. It can be scaled by a scalar quantity but the main thing about vector is that it has direction .

To understand the basics of ray direction vector in 2D word we look at trigonometer unit circle. Which is given by

![image.png](image.png)

The unit circle has radius of one unit 1. The cos component is along x-axis and sin component is along y-axis.

Notice that cos(0) = 1 and sin(0)=0 which mean line is horizontal along x axis 1 unit away from the center. Also cos(PI/2)=0 and sin(PI/2) = 1 which means the line along y axis 1 unit away from the center.

Hence a point that lies on the circumference of the circle has the coordinates  $(\ cos(\theta),\ sin(\theta)\ )$with radius of lenght 1.

Also notice that when cos(PI)=-1 and sin(3PI/2)=-1.  This fact will be later useful.

So to conclude the direction to a ray is given by the vector  

$$
\vec{RayDir}=\vec{PlayerPosition}+(\vec{RayDirectionEnd} \cdot ScalarValue)
$$

Where the $\vec{RayDirectionEnd}$ is given by:

$$
\vec{RayDirectionEnd}=(cos(\theta),   sin(\theta))
$$

Where $\theta$ is the is just `lookAtAngle` for the `Player`.

---

# Some other topic

