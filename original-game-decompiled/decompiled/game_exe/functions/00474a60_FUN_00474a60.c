
/* ==== FUN_00474a60 @ 00474a60 ==== 
 * signature: int __cdecl FUN_00474a60(int param_1)
 * body: 00474a60-00474aac
 */

int __cdecl FUN_00474a60(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_00515fdc = 1;
                    /* WARNING: Could not recover jumptable at 0x00474a7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_00515fdc = 1;
                    /* WARNING: Could not recover jumptable at 0x00474a92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00516120;
  }
  DAT_00515fdc = (uint)bVar2;
  return param_1;
}


