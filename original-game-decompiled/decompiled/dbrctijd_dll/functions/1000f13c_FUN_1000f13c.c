
/* ==== FUN_1000f13c @ 1000f13c ==== 
 * signature: UINT __cdecl FUN_1000f13c(UINT param_1)
 * body: 1000f13c-1000f185
 */

UINT __cdecl FUN_1000f13c(UINT param_1)

{
  UINT UVar1;
  bool bVar2;
  
  if (param_1 == 0xfffffffe) {
    DAT_1002f610 = 1;
                    /* WARNING: Could not recover jumptable at 0x1000f156. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    UVar1 = GetOEMCP();
    return UVar1;
  }
  if (param_1 == 0xfffffffd) {
    DAT_1002f610 = 1;
                    /* WARNING: Could not recover jumptable at 0x1000f16b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    UVar1 = GetACP();
    return UVar1;
  }
  bVar2 = param_1 == 0xfffffffc;
  if (bVar2) {
    param_1 = DAT_1002f8a4;
  }
  DAT_1002f610 = (uint)bVar2;
  return param_1;
}


