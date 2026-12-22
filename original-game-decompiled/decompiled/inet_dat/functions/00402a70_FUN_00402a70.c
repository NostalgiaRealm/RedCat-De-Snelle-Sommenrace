
/* ==== FUN_00402a70 @ 00402a70 ==== 
 * signature: int __cdecl FUN_00402a70(int param_1)
 * body: 00402a70-00402abc
 */

int __cdecl FUN_00402a70(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_00408ccc = 1;
                    /* WARNING: Could not recover jumptable at 0x00402a8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_00408ccc = 1;
                    /* WARNING: Could not recover jumptable at 0x00402aa2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00408cf0;
  }
  DAT_00408ccc = (uint)bVar2;
  return param_1;
}


