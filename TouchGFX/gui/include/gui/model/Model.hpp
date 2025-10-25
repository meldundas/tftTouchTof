#ifndef MODEL_HPP
#define MODEL_HPP

#include <stdint.h>

#ifndef SIMULATOR
#include "main.h"
#endif

class ModelListener;

class Model
{
public:
    Model();

    void bind(ModelListener* listener)
    {
        modelListener = listener;
    }

    void tick();

    uint16_t getIrValue();
    float getTempValue();
    RTC_TimeTypeDef* getTime();
    RTC_DateTypeDef* getDate();

    void toggleLed(char selection);
protected:
    ModelListener* modelListener;
};

#endif // MODEL_HPP
