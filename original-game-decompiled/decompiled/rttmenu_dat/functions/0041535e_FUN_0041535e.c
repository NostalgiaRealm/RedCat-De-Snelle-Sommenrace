
/* ==== FUN_0041535e @ 0041535e ==== 
 * signature: char __fastcall FUN_0041535e(int * param_1)
 * body: 0041535e-00415485
 */

char __fastcall FUN_0041535e(int *param_1)

{
  char cVar1;
  int *piVar2;
  int *in_stack_ffffffe0;
  int local_1c;
  LONG local_14;
  undefined1 local_10 [4];
  int local_c;
  uint local_8;
  
  local_c = 0;
  if (*(int *)((int)param_1 + 0x1d) == *(int *)((int)param_1 + 0x19)) {
    cVar1 = '\0';
  }
  else {
    if (*(int *)((int)param_1 + 0x19) < *(int *)((int)param_1 + 0x21) + -1) {
      local_1c = *(int *)((int)param_1 + 0x21) + -1;
    }
    else {
      local_1c = *(int *)((int)param_1 + 0x19);
    }
    *(int *)((int)param_1 + 0x21) = local_1c;
    FUN_004151c8(param_1);
    FUN_0041520a(0xfa);
    FUN_00426480(local_10,&local_14,&local_8,in_stack_ffffffe0);
    while ((local_8 & 1) != 0) {
      local_c = local_c + 1;
      FUN_00412b80();
      if (*(int *)((int)param_1 + 0x19) < *(int *)((int)param_1 + 0x21) + -1) {
        piVar2 = (int *)(*(int *)((int)param_1 + 0x21) + -1);
      }
      else {
        piVar2 = *(int **)((int)param_1 + 0x19);
      }
      *(int **)((int)param_1 + 0x21) = piVar2;
      FUN_004151c8(param_1);
      if (*(int *)((int)param_1 + 0x41) != 0) {
        (**(code **)((int)param_1 + 0x41))(param_1,*(undefined4 *)((int)param_1 + 0x21));
      }
      FUN_0041520a(200);
      FUN_00426480(local_10,&local_14,&local_8,piVar2);
    }
    cVar1 = (-(local_c != 0) & 2U) + 1;
  }
  return cVar1;
}


