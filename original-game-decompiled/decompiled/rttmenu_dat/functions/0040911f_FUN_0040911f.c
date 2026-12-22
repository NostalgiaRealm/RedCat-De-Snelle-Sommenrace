
/* ==== FUN_0040911f @ 0040911f ==== 
 * signature: undefined __cdecl FUN_0040911f(int param_1, int * param_2)
 * body: 0040911f-00409267
 */

void __cdecl FUN_0040911f(int param_1,int *param_2)

{
  uint uVar1;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int local_10;
  tagPOINT local_c;
  
  local_10 = 0;
  GetCursorPos(&local_c);
  FUN_00426200();
  FUN_00408ff4();
  FUN_00426260(extraout_ECX);
  do {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 0x10))();
    }
    if (local_10 == 0) {
      uVar1 = FUN_00409268(*(char **)(param_1 + 0x10),param_2);
    }
    else {
      FUN_00409098(*(int *)(param_1 + local_10 * 0x18),*(int *)(param_1 + 4 + local_10 * 0x18),
                   *(int *)(param_1 + 8 + local_10 * 0x18),*(int *)(param_1 + 0xc + local_10 * 0x18)
                  );
      FUN_00426300();
      FUN_0040930b(*(int *)(param_1 + local_10 * 0x18),*(int *)(param_1 + 4 + local_10 * 0x18),
                   *(int *)(param_1 + 8 + local_10 * 0x18),*(int *)(param_1 + 0xc + local_10 * 0x18)
                  );
      FUN_004262c0(extraout_ECX_00);
      uVar1 = FUN_00409268(*(char **)(param_1 + 0x10 + local_10 * 0x18),param_2);
    }
  } while (((uVar1 & 0xff) != 0) &&
          (local_10 = local_10 + 1, *(int *)(param_1 + local_10 * 0x18) != -1));
  FUN_00409065();
  FUN_00409098(local_c.x,local_c.y,1,1);
  return;
}


