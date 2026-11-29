#ifndef MODELOARRASTRE_H
#define MODELOARRASTRE_H
#include <cmath>
#include <stdexcept>
#include "modelofisico.h"
class ModeloArrastre : public ModeloFisico
{
private:
    float arrastre;
    float masa;

public:
    ModeloArrastre(float arrastre, float masa)
        : arrastre(arrastre), masa(masa)
    {
        if (masa <= 0.0f) throw std::invalid_argument("la masa del modelo de arrastre debe ser mayor que cero");
        if (arrastre < 0.0f) throw std::invalid_argument("el arrastre no puede ser negativo");
    }

    void calcularMovimiento(float &x, float &y, float &vx, float &vy, float dt) override
    {
        float factor = std::exp(-(arrastre / masa) * dt);
        vx *= factor;
        vy *= factor;
        x += vx * dt;
        y += vy * dt;
    }
};


#endif // MODELOARRASTRE_H
