
/* ==== FUN_0044bae0 @ 0044bae0 ==== 
 * signature: undefined4 __stdcall FUN_0044bae0(int param_1, int param_2)
 * body: 0044bae0-0044bb61
 */

undefined4 FUN_0044bae0(int param_1,int param_2)

{
  if (param_2 < 0x3f1) {
    if (param_2 == 0x3f0) {
      if (*(code **)(param_1 + 0x18) != (code *)0x0) {
        (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 8));
        return 0;
      }
    }
    else if (param_2 == -0x7ffeffff) {
      if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
        (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 8));
        return 0;
      }
    }
    else {
      if (param_2 != 0x3eb) {
        return 0x80004001;
      }
      if (*(code **)(param_1 + 0x14) != (code *)0x0) {
        (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 8));
        return 0;
      }
    }
  }
  else {
    if (param_2 != 0x3f9) {
      return 0x80004001;
    }
    if (*(code **)(param_1 + 0x20) != (code *)0x0) {
      (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 8));
    }
  }
  return 0;
}


