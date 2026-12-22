
/* ==== FUN_0042cb21 @ 0042cb21 ==== 
 * signature: undefined __cdecl FUN_0042cb21(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, uint param_7)
 * body: 0042cb21-0042cef4
 */

void __cdecl
FUN_0042cb21(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,uint param_7)

{
  int iVar1;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0x1000000;
  if ((param_7 & 8) != 0) {
    local_8 = 0x1008000;
  }
  if ((((-1 < param_5) && (param_3 <= DAT_00468980)) && (-1 < param_6)) &&
     ((param_4 <= DAT_00468984 && (param_1 != param_2)))) {
    if (param_3 < 0) {
      param_3 = 0;
    }
    if (param_4 < 0) {
      param_4 = 0;
    }
    if (DAT_00468984 < param_6) {
      param_6 = DAT_00468984;
    }
    if (DAT_00468980 < param_5) {
      param_5 = DAT_00468980;
    }
    if ((param_3 < param_5) && (param_4 < param_6)) {
      local_18 = param_3;
      local_10 = param_5;
      local_14 = param_4;
      local_c = param_6;
      local_28 = param_3;
      local_20 = param_5;
      local_24 = param_4;
      local_1c = param_6;
      local_38 = param_3;
      local_30 = param_5;
      local_34 = param_4;
      local_2c = param_6;
      if (param_2 == 0) {
        FUN_00427602(DAT_004778a4);
        if (param_1 == 1) {
          FUN_00427602(DAT_004778a8);
          iVar1 = (**(code **)(*DAT_004778a4 + 0x14))
                            (DAT_004778a4,&local_28,DAT_004778a8,&local_38,local_8,0);
          if (iVar1 != 0) {
            FUN_00426ca1(iVar1);
            FUN_004265ba((byte *)s__s__d____blitting_error___s___0046bf34);
          }
        }
        else {
          FUN_00427602(DAT_00477888);
          iVar1 = (**(code **)(*DAT_004778a4 + 0x14))
                            (DAT_004778a4,&local_28,DAT_00477888,&local_38,local_8,0);
          if (iVar1 != 0) {
            FUN_00426ca1(iVar1);
            FUN_004265ba((byte *)s__s__d____blitting_error___s___0046bf64);
          }
        }
      }
      else if (param_2 == 1) {
        FUN_00427602(DAT_004778a8);
        if (param_1 == 0) {
          FUN_00427602(DAT_004778a4);
          iVar1 = (**(code **)(*DAT_004778a8 + 0x14))
                            (DAT_004778a8,&local_28,DAT_004778a4,&local_38,local_8,0);
          if (iVar1 != 0) {
            FUN_00426ca1(iVar1);
            FUN_004265ba((byte *)s__s__d____blitting_error___s___0046bf94);
          }
        }
        else {
          FUN_00427602(DAT_00477888);
          iVar1 = (**(code **)(*DAT_004778a8 + 0x14))
                            (DAT_004778a8,&local_28,DAT_00477888,&local_38,local_8,0);
          if (iVar1 != 0) {
            FUN_00426ca1(iVar1);
            FUN_004265ba((byte *)s__s__d____blitting_error___s___0046bfc4);
          }
        }
      }
      else if (param_2 == 2) {
        FUN_00427602(DAT_00477888);
        if (param_1 == 0) {
          FUN_00427602(DAT_004778a4);
          iVar1 = (**(code **)(*DAT_00477888 + 0x14))
                            (DAT_00477888,&local_28,DAT_004778a4,&local_38,local_8,0);
          if (iVar1 != 0) {
            FUN_00426ca1(iVar1);
            FUN_004265ba((byte *)s__s__d____blitting_error___s___0046bff4);
          }
        }
        else {
          FUN_00427602(DAT_004778a8);
          iVar1 = (**(code **)(*DAT_00477888 + 0x14))
                            (DAT_00477888,&local_28,DAT_004778a8,&local_38,local_8,0);
          if (iVar1 != 0) {
            FUN_00426ca1(iVar1);
            FUN_004265ba((byte *)s__s__d____blitting_error___s___0046c024);
          }
        }
      }
      else {
        FUN_004265ba((byte *)s__s__d____unidentified_focus_erro_0046c054);
      }
    }
  }
  return;
}


