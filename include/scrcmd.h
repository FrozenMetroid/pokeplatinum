#ifndef POKEPLATINUM_SCRCMD_H
#define POKEPLATINUM_SCRCMD_H

#include "field_script_context.h"

BOOL sub_02041CC8(ScriptContext *ctx);
BOOL ScriptContext_WaitForApplicationExit(ScriptContext *ctx);
BOOL ScrCmd_Debug_SetAllTownsVisited(ScriptContext *ctx);
BOOL ScrCmd_Debug_GiveAllPokemon(ScriptContext *ctx);
BOOL ScrCmd_Debug_GiveAllHMsandBadges(ScriptContext *ctx);
BOOL ScrCmd_Debug_ReducePokemonLevel(ScriptContext *ctx);
BOOL ScrCmd_WonderTrade(ScriptContext *ctx);
BOOL ScrCmd_Debug_GetSpeciesData(ScriptContext *ctx);
BOOL ScrCmd_Debug_SetMonItem(ScriptContext *ctx);
BOOL ScrCmd_ChangePokeBall(ScriptContext *ctx);
BOOL ScrCmd_ResetEVs(ScriptContext *ctx);
BOOL ScrCmd_CheckObtainedAllArceusPlates(ScriptContext *ctx);
BOOL ScrCmd_SetLevel(ScriptContext *ctx);
BOOL ScrCmd_CameraTranslation(ScriptContext *ctx);
BOOL ScrCmd_WaitCameraTranslation(ScriptContext *ctx);
BOOL ScrCmd_InitDailyFeebasRandomValues(ScriptContext *ctx);

#endif // POKEPLATINUM_SCRCMD_H
