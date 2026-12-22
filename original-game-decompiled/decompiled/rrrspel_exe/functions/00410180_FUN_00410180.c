
/* ==== FUN_00410180 @ 00410180 ==== 
 * signature: undefined __cdecl FUN_00410180(int param_1, int param_2)
 * body: 00410180-004101dc
 */

void __cdecl FUN_00410180(int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_004a91dc == 0) {
    FUN_00465b80(s__s___d__Array_of_active_cops_not_0048a6d0);
  }
  if (param_2 == 0) {
    FUN_00410140(param_1);
  }
  else {
    iVar1 = FUN_00410140(param_1);
    if (iVar1 == -1) {
      iVar1 = FUN_00410100();
      if (iVar1 != -1) {
        (&DAT_004a9188)[iVar1] = param_1;
        return;
      }
    }
  }
  return;
}


