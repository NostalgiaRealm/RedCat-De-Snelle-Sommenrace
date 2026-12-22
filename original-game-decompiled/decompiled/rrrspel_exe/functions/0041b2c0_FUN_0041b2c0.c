
/* ==== FUN_0041b2c0 @ 0041b2c0 ==== 
 * signature: undefined __cdecl FUN_0041b2c0(int * param_1, uint param_2)
 * body: 0041b2c0-0041b3c4
 */

void __cdecl FUN_0041b2c0(int *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_8;
  int local_4;
  
  uVar2 = param_2;
  uVar1 = param_2 >> 8;
  uVar3 = param_2 >> 0x10;
  piVar4 = DAT_0050d660;
  if ((param_1 == (int *)0x1) || (piVar4 = DAT_0050d644, param_1 == (int *)0x2)) {
    param_2 = FUN_00466230(piVar4);
  }
  else {
    FUN_00465b80(s__s___d__Illegal_focus_for_fade_o_0048d868);
  }
  iVar6 = 0;
  local_4 = 0;
  iVar5 = DAT_004a0fc4;
  if (0 < DAT_004a0fc8) {
    do {
      iVar7 = 0;
      if (0 < iVar5 / 2) {
        piVar4 = (int *)(param_2 + iVar6 * 4);
        do {
          *piVar4 = (((uVar2 & 0x1f) << 6 | uVar1 & 0xff) << 5 | uVar3 & 0xff) * 0x10001;
          iVar7 = iVar7 + 1;
          piVar4 = piVar4 + 1;
          iVar5 = DAT_004a0fc4;
        } while (iVar7 < DAT_004a0fc4 / 2);
      }
      iVar6 = iVar6 + (local_8 >> 2);
      local_4 = local_4 + 1;
    } while (local_4 < DAT_004a0fc8);
  }
  FUN_004662b0(param_1,param_2);
  return;
}


