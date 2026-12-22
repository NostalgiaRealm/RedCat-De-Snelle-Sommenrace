
/* ==== FUN_00415237 @ 00415237 ==== 
 * signature: int __fastcall FUN_00415237(int * param_1)
 * body: 00415237-0041535d
 */

int __fastcall FUN_00415237(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *in_stack_ffffffe0;
  int local_1c;
  LONG local_14;
  undefined1 local_10 [4];
  int local_c;
  uint local_8;
  
  local_c = 0;
  if (*(int *)((int)param_1 + 0x1d) == *(int *)((int)param_1 + 0x19)) {
    iVar1 = 0;
  }
  else {
    if (*(int *)((int)param_1 + 0x21) + 1 < *(int *)((int)param_1 + 0x1d)) {
      local_1c = *(int *)((int)param_1 + 0x21) + 1;
    }
    else {
      local_1c = *(int *)((int)param_1 + 0x1d);
    }
    *(int *)((int)param_1 + 0x21) = local_1c;
    FUN_004151c8(param_1);
    FUN_0041520a(0xfa);
    FUN_00426480(local_10,&local_14,&local_8,in_stack_ffffffe0);
    while ((local_8 & 1) != 0) {
      local_c = local_c + 1;
      FUN_00412b80();
      if (*(int *)((int)param_1 + 0x21) + 1 < *(int *)((int)param_1 + 0x1d)) {
        piVar2 = (int *)(*(int *)((int)param_1 + 0x21) + 1);
      }
      else {
        piVar2 = *(int **)((int)param_1 + 0x1d);
      }
      *(int **)((int)param_1 + 0x21) = piVar2;
      FUN_004151c8(param_1);
      if (*(int *)((int)param_1 + 0x41) != 0) {
        (**(code **)((int)param_1 + 0x41))(param_1,*(undefined4 *)((int)param_1 + 0x21));
      }
      FUN_0041520a(200);
      FUN_00426480(local_10,&local_14,&local_8,piVar2);
    }
    iVar1 = (-(uint)(local_c != 0) & 0xfffffffe) + 5;
  }
  return iVar1;
}


