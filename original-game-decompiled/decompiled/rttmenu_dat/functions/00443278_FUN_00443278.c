
/* ==== FUN_00443278 @ 00443278 ==== 
 * signature: int __cdecl FUN_00443278(int param_1)
 * body: 00443278-004432c1
 */

int __cdecl FUN_00443278(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_0048343c = 1;
                    /* WARNING: Could not recover jumptable at 0x00443292. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_0048343c = 1;
                    /* WARNING: Could not recover jumptable at 0x004432a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00483424;
  }
  DAT_0048343c = (uint)bVar2;
  return param_1;
}


