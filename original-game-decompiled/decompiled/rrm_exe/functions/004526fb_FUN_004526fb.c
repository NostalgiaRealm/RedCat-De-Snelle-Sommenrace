
/* ==== FUN_004526fb @ 004526fb ==== 
 * signature: int __cdecl FUN_004526fb(int param_1)
 * body: 004526fb-00452744
 */

int __cdecl FUN_004526fb(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_0047d788 = 1;
                    /* WARNING: Could not recover jumptable at 0x00452715. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_0047d788 = 1;
                    /* WARNING: Could not recover jumptable at 0x0045272a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_0047d7a8;
  }
  DAT_0047d788 = (uint)bVar2;
  return param_1;
}


