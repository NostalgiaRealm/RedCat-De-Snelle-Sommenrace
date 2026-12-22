
/* ==== FUN_00414f6d @ 00414f6d ==== 
 * signature: undefined4 __fastcall FUN_00414f6d(int * param_1)
 * body: 00414f6d-00415058
 */

undefined4 __fastcall FUN_00414f6d(int *param_1)

{
  int *piVar1;
  undefined1 local_20 [8];
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(int *)((int)param_1 + 0x1d) == *(int *)((int)param_1 + 0x19)) {
    local_14 = 1;
  }
  else {
    local_14 = 0;
    piVar1 = (int *)(**(code **)(*param_1 + 8))(local_20);
    local_10 = *piVar1;
    local_c = piVar1[1];
    if (param_1[1] == 0) {
      local_18 = (*(int *)((int)param_1 + 0x31) - *(int *)((int)param_1 + 0x29)) - local_10;
    }
    else {
      local_18 = (*(int *)((int)param_1 + 0x35) - *(int *)((int)param_1 + 0x2d)) - local_c;
    }
    local_8 = ((*(int *)((int)param_1 + 0x21) - *(int *)((int)param_1 + 0x19)) * local_18) /
              (*(int *)((int)param_1 + 0x1d) - *(int *)((int)param_1 + 0x19));
    if (local_8 < 0) {
      FUN_00423b10((byte *)s__s_line__d___s_0045ec28);
    }
    else if (local_8 != *(int *)((int)param_1 + 0x39)) {
      if (param_1[1] == 0) {
        *(int *)((int)param_1 + 0x39) = local_8;
      }
      else {
        *(int *)((int)param_1 + 0x3d) = local_8;
      }
      local_14 = 1;
    }
  }
  return local_14;
}


