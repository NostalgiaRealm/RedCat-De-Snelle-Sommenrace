
/* ==== FUN_0041c337 @ 0041c337 ==== 
 * signature: undefined __cdecl FUN_0041c337(int param_1, int * param_2)
 * body: 0041c337-0041c444
 */

void __cdecl FUN_0041c337(int param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 unaff_EDI;
  int iVar7;
  int local_8;
  int local_4;
  
  piVar2 = param_2;
  uVar1 = (uint)param_2 >> 8;
  uVar3 = (uint)param_2 >> 0x10;
  piVar6 = DAT_00530d70;
  if ((param_1 == 1) || (piVar6 = DAT_00530d50, param_1 == 2)) {
    param_2 = (int *)FUN_00483f60(piVar6);
  }
  else {
    FUN_00483730((byte *)s__s___d__Illegal_focus_for_fade_o_004ab3f8);
  }
  iVar5 = 0;
  local_4 = 0;
  iVar4 = DAT_004c4d58;
  if (0 < DAT_004c4d5c) {
    do {
      iVar7 = 0;
      if (0 < iVar4 / 2) {
        piVar6 = param_2 + iVar5;
        do {
          *piVar6 = ((((uint)piVar2 & 0x1f) << 6 | uVar1 & 0xff) << 5 | uVar3 & 0xff) * 0x10001;
          iVar7 = iVar7 + 1;
          piVar6 = piVar6 + 1;
          iVar4 = DAT_004c4d58;
        } while (iVar7 < DAT_004c4d58 / 2);
      }
      iVar5 = iVar5 + (local_8 >> 2);
      local_4 = local_4 + 1;
    } while (local_4 < DAT_004c4d5c);
  }
  FUN_00483ff0(param_1,param_2,unaff_EDI);
  return;
}


