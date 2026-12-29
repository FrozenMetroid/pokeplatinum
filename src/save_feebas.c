#include "feebas.h"
#include "savedata.h"

#include <nitro.h>
#include <string.h>

u32 Feebas_SaveSize(void)
{
    return sizeof(struct FeebasRandomization);
}

void Feebas_Init(FeebasRandomization *feebas)
{
    for (int i = 0; i < 4; i++)
    {
        feebas->randomValues[i] = 0;
    }
}

void SaveData_DailyRandomizeFeebasValues(SaveData *saveData)
{
    FeebasRandomization *feebas = SaveData_GetFeebasRandomization(saveData);
    
    for (int i = 0; i < 4; i++)
    {
        feebas->randomValues[i] = (LCRNG_Next() | (LCRNG_Next() << 16));
    }
}