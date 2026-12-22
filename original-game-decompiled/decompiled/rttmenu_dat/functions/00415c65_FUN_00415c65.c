
/* ==== FUN_00415c65 @ 00415c65 ==== 
 * signature: undefined4 __fastcall FUN_00415c65(int * param_1)
 * body: 00415c65-00415ce1
 */

undefined4 __fastcall FUN_00415c65(int *param_1)

{
  int iVar1;
  tagPOINT local_10;
  undefined4 local_8;
  
  GetCursorPos(&local_10);
  if (*(int *)((int)param_1 + 0x19) == *(int *)((int)param_1 + 0x1d)) {
    local_8 = 0;
  }
  else {
    iVar1 = FUN_00415b7d(param_1,&local_10);
    if (iVar1 == 1) {
      local_8 = (**(code **)(*param_1 + 0x24))();
    }
    else if (iVar1 == 2) {
      local_8 = (**(code **)(*param_1 + 0x30))();
    }
    else if (iVar1 == 3) {
      local_8 = (**(code **)(*param_1 + 0x20))();
    }
  }
  return local_8;
}


