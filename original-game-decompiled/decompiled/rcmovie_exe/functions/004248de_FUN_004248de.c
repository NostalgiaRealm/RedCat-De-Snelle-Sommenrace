
/* ==== FUN_004248de @ 004248de ==== 
 * signature: int __cdecl FUN_004248de(int param_1)
 * body: 004248de-00424927
 */

int __cdecl FUN_004248de(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_0043e438 = 1;
                    /* WARNING: Could not recover jumptable at 0x004248f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_0043e438 = 1;
                    /* WARNING: Could not recover jumptable at 0x0042490d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_0043e560;
  }
  DAT_0043e438 = (uint)bVar2;
  return param_1;
}


