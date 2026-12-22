
/* ==== FUN_0046a960 @ 0046a960 ==== 
 * signature: undefined __cdecl FUN_0046a960(int * param_1, int * param_2, int param_3, int param_4, int param_5, int param_6, byte param_7)
 * body: 0046a960-0046abc4
 */

void __cdecl
FUN_0046a960(int *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,byte param_7)

{
  int iVar1;
  int unaff_ESI;
  undefined4 unaff_EDI;
  int *unaff_retaddr;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  int *piStack_e0;
  int *piStack_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  int iStack_74;
  int iStack_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  local_d4 = 6;
  local_68 = 6;
  local_d8 = 0x6c;
  local_6c = 0x6c;
  iVar1 = (**(code **)(*param_1 + 0x58))(param_1,&local_d8);
  if (iVar1 != 0) {
    FUN_00465df0(iVar1);
    FUN_00465b80(s__s__d____DDError__blt_surf_2_sur_004a2ac4);
  }
  iVar1 = (**(code **)(*unaff_retaddr + 0x58))(unaff_retaddr,&iStack_74);
  if (iVar1 != 0) {
    FUN_00465df0(iVar1);
    FUN_00465b80(s__s__d____DDError__blt_surf_2_sur_004a2a7c);
  }
  if ((param_7 & 8) != 0) {
    unaff_EDI = 0x1008000;
  }
  if ((int)piStack_4 < 0) {
    piStack_4 = (int *)0x0;
  }
  if ((int)unaff_retaddr < 0) {
    unaff_retaddr = (int *)0x0;
  }
  if (param_3 < 0) {
    param_3 = 0;
  }
  if (param_4 < 0) {
    param_4 = 0;
  }
  if ((((0 < (int)param_1) && (0 < (int)param_2)) && ((int)piStack_4 <= (int)piStack_dc)) &&
     ((((int)unaff_retaddr <= (int)piStack_e0 && (0 < param_5)) &&
      ((0 < param_6 && ((param_3 <= iStack_70 && (param_4 <= iStack_74)))))))) {
    if ((int)piStack_dc < (int)param_1) {
      param_1 = piStack_dc;
    }
    if ((int)piStack_e0 < (int)param_2) {
      param_2 = piStack_e0;
    }
    if (iStack_70 < param_5) {
      param_5 = iStack_70;
    }
    if (iStack_74 < param_6) {
      param_6 = iStack_74;
    }
    if ((((piStack_4 != param_1) && (unaff_retaddr != param_2)) && (param_3 != param_5)) &&
       (param_4 != param_6)) {
      iStack_f8 = param_3;
      iStack_f4 = param_4;
      if (((0 < param_5) && (0 < param_6)) && ((0 < (int)param_1 && (0 < (int)param_2)))) {
        iStack_f0 = param_5;
        iStack_ec = param_6;
        iVar1 = (**(code **)(unaff_ESI + 0x14))
                          (uStack_8,&iStack_f8,uStack_c,&stack0xfffffef8,unaff_EDI,0);
        if (iVar1 != 0) {
          FUN_00465df0(iVar1);
          FUN_00465b80(s__s__d____blt_surf_2_surf_blittin_004a2a4c);
        }
      }
    }
  }
  return;
}


