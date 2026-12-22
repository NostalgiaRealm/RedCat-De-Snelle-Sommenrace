
/* ==== FUN_00415102 @ 00415102 ==== 
 * signature: undefined __fastcall FUN_00415102(int * param_1)
 * body: 00415102-004151c7
 */

void __fastcall FUN_00415102(int *param_1)

{
  int *piVar1;
  int *extraout_ECX;
  undefined1 local_1c [8];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  piVar1 = (int *)(**(code **)(*param_1 + 8))(local_1c);
  local_14 = *piVar1;
  local_10 = piVar1[1];
  if (param_1[1] == 0) {
    local_8 = *(int *)((int)param_1 + 0x39);
    local_c = (*(int *)((int)param_1 + 0x35) - *(int *)((int)param_1 + 0x2d)) / 2 - local_10 / 2;
  }
  else {
    local_8 = (*(int *)((int)param_1 + 0x31) - *(int *)((int)param_1 + 0x29)) / 2 - local_14 / 2;
    local_c = *(int *)((int)param_1 + 0x3d);
  }
  FUN_00426200();
  (**(code **)(*param_1 + 0x18))();
  (**(code **)(*param_1 + 0x1c))
            (*(int *)((int)param_1 + 9) + *(int *)((int)param_1 + 0x29) + local_8,
             *(int *)((int)param_1 + 0xd) + *(int *)((int)param_1 + 0x2d) + local_c);
  FUN_00426260(extraout_ECX);
  return;
}


