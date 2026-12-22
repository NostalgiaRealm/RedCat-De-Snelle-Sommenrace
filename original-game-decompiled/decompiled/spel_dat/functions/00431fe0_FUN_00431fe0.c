
/* ==== FUN_00431fe0 @ 00431fe0 ==== 
 * signature: undefined __fastcall FUN_00431fe0(int * param_1)
 * body: 00431fe0-004321db
 */

void __fastcall FUN_00431fe0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  void *this;
  float fStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar1 = (**(code **)*param_1)();
  iVar2 = param_1[0xd];
  if ((iVar2 == -1) && (iVar1 == 0)) {
    if (param_1[0x10] < 1) {
      return;
    }
    if (3 < param_1[0x10]) {
      return;
    }
    FUN_00431e40(*(int *)(param_1[0xf] + 4) + -0x14);
    FUN_00483530((byte *)s_Nothing_to_do_for__d__004b3e2c);
    return;
  }
  if (-1 < iVar2) {
    if ((0 < param_1[0x10]) && (param_1[0x10] < 4)) {
      FUN_00431e40(*(int *)(param_1[0xf] + 4) + iVar2 * 0x14);
      FUN_00483530((byte *)s_Voice__d__currently_playing_soun_004b3e44);
    }
    iVar2 = FUN_00431e50(*(int *)(param_1[0xf] + 4) + param_1[0xd] * 0x14);
    iVar3 = FUN_00471ff0(&DAT_005006f4,iVar2);
    uVar4 = FUN_00471b40(iVar3);
    if (uVar4 != 0) {
      iVar1 = param_1[0x10];
      goto LAB_00432187;
    }
  }
  if (iVar1 == 0) {
    if ((0 < param_1[0x10]) && (param_1[0x10] < 4)) {
      FUN_00483530((byte *)s_Voice__d__Resetting_004b3e70);
    }
    param_1[0xd] = -1;
    return;
  }
  piVar5 = (int *)(**(code **)(*param_1 + 0xc))();
  param_1[0xd] = *piVar5;
  iVar2 = param_1[4];
  iVar1 = param_1[0xc];
  param_1[4] = iVar2 + 4;
  param_1[0xc] = iVar1 + -1;
  if ((iVar1 + -1 == 0) || (iVar2 + 4 == param_1[3])) {
    FUN_00433e50((int)(param_1 + 1));
  }
  if ((0 < param_1[0x10]) && (param_1[0x10] < 4)) {
    FUN_00431e40(*(int *)(param_1[0xf] + 4) + param_1[0xd] * 0x14);
    FUN_00483530((byte *)s_Voice__d__Playing_sound__d___s_004b3e88);
  }
  iVar2 = FUN_00431e50(*(int *)(param_1[0xf] + 4) + param_1[0xd] * 0x14);
  iVar1 = param_1[0x10];
LAB_00432187:
  FUN_004321e0(iVar1,&fStack_c,&fStack_18);
  this = (void *)FUN_00471ff0(&DAT_005006f4,iVar2);
  FUN_00471d30(this,fStack_c,fStack_8,fStack_4,fStack_18,uStack_14,uStack_10,0);
  return;
}


