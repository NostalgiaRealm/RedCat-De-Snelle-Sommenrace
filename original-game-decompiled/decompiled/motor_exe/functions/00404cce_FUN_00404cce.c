
/* ==== FUN_00404cce @ 00404cce ==== 
 * signature: int __cdecl FUN_00404cce(int param_1)
 * body: 00404cce-00404d17
 */

int __cdecl FUN_00404cce(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_00407ff4 = 1;
                    /* WARNING: Could not recover jumptable at 0x00404ce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_00407ff4 = 1;
                    /* WARNING: Could not recover jumptable at 0x00404cfd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00408020;
  }
  DAT_00407ff4 = (uint)bVar2;
  return param_1;
}


