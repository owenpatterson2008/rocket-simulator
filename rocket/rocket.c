#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void) {
    //variables
    double m = 0.5, T = 20, burn = 2.0, Cd = 0.5, A = 0.001963, rho = 1.225, g = 9.81, dt = 0.01, t=0, h=0, v=0, a=0, Fnet, drag, thrust; 
    
    //current forces acting
    while (1) {

        if (t < burn) {
            thrust = T;
        }
        else {
            thrust = 0;
        }

        drag = 0.5 * rho * Cd * A * v * v;
        if (v < 0) {
            drag = -drag;
        }
        Fnet = thrust - m * g - drag;
        a = Fnet / m; //accelaration
        v = v + a * dt; //updating speeds
        h = h + v * dt; //updating heights
        t = t + dt; //moving time
        if (h<0 && t>burn) {
            break;
        }
        printf("%lf %lf %lf\n", t, h, v);
    }

    return 0;
}