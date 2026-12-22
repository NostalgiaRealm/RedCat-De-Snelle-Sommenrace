
/* ==== FUN_00424360 @ 00424360 ==== 
 * signature: undefined4 __cdecl FUN_00424360(int param_1, int * param_2)
 * body: 00424360-00424434
 */

undefined4 __cdecl FUN_00424360(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_6c;
  undefined4 auStack_68 [5];
  undefined4 uStack_54;
  
  if (param_1 == 0) {
    param_2 = DAT_004734ac;
    if (DAT_004734bc == 0) {
      return 0;
    }
  }
  else if (param_1 == 1) {
    param_2 = DAT_004734b0;
    if (DAT_004734c0 == 0) {
      return 0;
    }
  }
  else if (param_1 == 2) {
    param_2 = DAT_00473490;
    if (DAT_004734c4 == 0) {
      return 0;
    }
  }
  else {
    FUN_00423d00((byte *)s__s__d____unidentified_focus_erro_00464738);
  }
  puVar2 = &uStack_6c;
  FUN_004245b0(param_2);
  for (iVar1 = 0x1b; puVar2 = puVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
  }
  auStack_68[0] = 0x6c;
  iVar1 = (**(code **)(*param_2 + 100))(param_2,0,auStack_68,1,0);
  if (iVar1 != 0) {
    FUN_00423f50(iVar1);
    FUN_00423d00((byte *)s__s__d____could_not_lock_surface___004646f4);
  }
  return uStack_54;
}


