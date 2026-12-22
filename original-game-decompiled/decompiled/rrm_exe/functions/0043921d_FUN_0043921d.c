
/* ==== FUN_0043921d @ 0043921d ==== 
 * signature: undefined __cdecl FUN_0043921d(int param_1)
 * body: 0043921d-0043933d
 */

void __cdecl FUN_0043921d(int param_1)

{
  int local_8;
  
  local_8 = 0;
  if (DAT_0047cf28 != 0) {
    FUN_00439111();
  }
  DAT_0047cf28 = param_1;
  DAT_00470b24 = 0xffffffff;
  DAT_0047cf24 = 0;
  for (; *(int *)(DAT_0047cf28 + 8 + local_8 * 0x1c) != -1; local_8 = local_8 + 1) {
    if ((*(int *)(DAT_0047cf28 + 8 + local_8 * 0x1c) == -1) ||
       ((&DAT_0047d0a8)[*(int *)(DAT_0047cf28 + 8 + local_8 * 0x1c) * 0x1c] == '\0')) {
      FUN_004265ba((byte *)s__s__d_____destroy_form__Unused_c_0047166c);
    }
    else if (*(int *)(&DAT_0047d0ac + *(int *)(DAT_0047cf28 + 8 + local_8 * 0x1c) * 0x1c) != 0) {
      (**(code **)(&DAT_0047d0ac + *(int *)(DAT_0047cf28 + 8 + local_8 * 0x1c) * 0x1c))
                (DAT_0047cf28 + local_8 * 0x1c,local_8);
    }
    DAT_0047cf24 = DAT_0047cf24 + 1;
  }
  DAT_0047cf24 = DAT_0047cf24 + -1;
  return;
}


