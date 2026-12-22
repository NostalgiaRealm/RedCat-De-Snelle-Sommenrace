
/* ==== FUN_00476910 @ 00476910 ==== 
 * signature: undefined __cdecl FUN_00476910(float param_1, undefined4 param_2)
 * body: 00476910-00476975
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00476910(float param_1,undefined4 param_2)

{
  if ((1.0 < param_1) && (param_1 <= 256.0)) {
    _DAT_004c2dfc = param_1;
    return;
  }
  FUN_00483730((byte *)s__s__d____illegal_texture_partion_004c2e6c);
  _DAT_004c2dfc = (float)param_2;
  return;
}


