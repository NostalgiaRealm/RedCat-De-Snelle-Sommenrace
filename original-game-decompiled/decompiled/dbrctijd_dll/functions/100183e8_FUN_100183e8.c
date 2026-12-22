
/* ==== FUN_100183e8 @ 100183e8 ==== 
 * signature: uint __stdcall FUN_100183e8(undefined4 param_1, undefined4 * param_2, undefined4 param_3, undefined * param_4, undefined4 * param_5, uint param_6, undefined4 * param_7)
 * body: 100183e8-100184ee
 */

uint FUN_100183e8(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined *param_4,
                 undefined4 *param_5,uint param_6,undefined4 *param_7)

{
  uint uVar1;
  
  uVar1 = 1;
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = param_1;
    param_7[1] = param_4;
    return 1;
  }
  if (param_6 < 0x29) {
    if (param_6 == 0x28) {
      (*(code *)param_4)(param_2,param_5[1],*param_5);
      return 1;
    }
    if (param_6 == 2) {
LAB_1001849a:
      uVar1 = (*(code *)param_4)(param_2);
      return uVar1;
    }
    if (param_6 == 0xc) {
      (*(code *)param_4)();
      return 1;
    }
    if (param_6 != 0xd) {
      if (param_6 == 0x23) {
        uVar1 = (*(code *)param_4)();
        return uVar1;
      }
      if (param_6 != 0x26) {
        if (param_6 != 0x27) {
          return 0;
        }
        uVar1 = (*(code *)param_4)(param_5[1],*param_5);
        return uVar1;
      }
      (*(code *)param_4)(param_5[1],*param_5);
      return 1;
    }
LAB_100184a5:
    (*(code *)param_4)(param_2);
  }
  else {
    if (param_6 == 0x29) {
      uVar1 = (*(code *)param_4)(param_2,param_5[1],*param_5);
      return uVar1;
    }
    if (param_6 == 0x2c) {
      (*(code *)param_4)(param_5);
    }
    else {
      if (param_6 != 0x2d) {
        param_2 = param_5;
        if (param_6 != 0x2e) {
          if (param_6 != 0x2f) {
            return 0;
          }
          goto LAB_1001849a;
        }
        goto LAB_100184a5;
      }
      (*(code *)param_4)(param_5,param_2);
    }
    uVar1 = (uint)(param_5[7] == 0);
    param_5[7] = 0;
  }
  return uVar1;
}


