
/* ==== FUN_004797a0 @ 004797a0 ==== 
 * signature: int __cdecl FUN_004797a0(int param_1)
 * body: 004797a0-004797ec
 */

int __cdecl FUN_004797a0(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_0051d954 = 1;
                    /* WARNING: Could not recover jumptable at 0x004797bd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_0051d954 = 1;
                    /* WARNING: Could not recover jumptable at 0x004797d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_0051da90;
  }
  DAT_0051d954 = (uint)bVar2;
  return param_1;
}


