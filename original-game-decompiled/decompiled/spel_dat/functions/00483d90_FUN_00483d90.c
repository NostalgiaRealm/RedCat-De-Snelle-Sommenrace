
/* ==== FUN_00483d90 @ 00483d90 ==== 
 * signature: undefined4 __cdecl FUN_00483d90(int param_1, int * param_2)
 * body: 00483d90-00483e64
 */

undefined4 __cdecl FUN_00483d90(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_6c;
  undefined4 auStack_68 [5];
  undefined4 uStack_54;
  
  if (param_1 == 0) {
    param_2 = DAT_00530d6c;
    if (DAT_00530d7c == 0) {
      return 0;
    }
  }
  else if (param_1 == 1) {
    param_2 = DAT_00530d70;
    if (DAT_00530d80 == 0) {
      return 0;
    }
  }
  else if (param_1 == 2) {
    param_2 = DAT_00530d50;
    if (DAT_00530d84 == 0) {
      return 0;
    }
  }
  else {
    FUN_00483730((byte *)s__s__d____unidentified_focus_erro_004c5800);
  }
  puVar2 = &uStack_6c;
  FUN_004840d0(param_2);
  for (iVar1 = 0x1b; puVar2 = puVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
  }
  auStack_68[0] = 0x6c;
  iVar1 = (**(code **)(*param_2 + 100))(param_2,0,auStack_68,1,0);
  if (iVar1 != 0) {
    FUN_00483980(iVar1);
    FUN_00483730((byte *)s__s__d____could_not_lock_surface___004c57bc);
  }
  return uStack_54;
}


