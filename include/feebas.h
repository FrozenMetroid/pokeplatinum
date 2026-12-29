#ifndef POKEPLATINUM_FEEBAS_H
#define POKEPLATINUM_FEEBAS_H

#include "savedata/save_table.h"

#include "savedata.h"

// randomize four u32 values for Feebas tiles
typedef struct FeebasRandomization {
    u32 randomValues[4];
} FeebasRandomization;

u32 Feebas_SaveSize(void);
void Feebas_Init(FeebasRandomization *feebas);
void SaveData_DailyRandomizeFeebasValues(SaveData *saveData);

#endif // POKEPLATINUM_FEEBAS_RANDOMIZATION_H