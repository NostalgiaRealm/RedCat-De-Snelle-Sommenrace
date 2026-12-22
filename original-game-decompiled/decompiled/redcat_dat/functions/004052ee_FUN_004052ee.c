
/* ==== FUN_004052ee @ 004052ee ==== 
 * signature: int __cdecl FUN_004052ee(int param_1)
 * body: 004052ee-00405337
 */

int __cdecl FUN_004052ee(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_00408ddc = 1;
                    /* WARNING: Could not recover jumptable at 0x00405308. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_00408ddc = 1;
                    /* WARNING: Could not recover jumptable at 0x0040531d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00408e08;
  }
  DAT_00408ddc = (uint)bVar2;
  return param_1;
}


