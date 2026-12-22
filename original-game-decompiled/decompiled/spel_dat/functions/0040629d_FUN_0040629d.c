
/* ==== FUN_0040629d @ 0040629d ==== 
 * signature: undefined __stdcall FUN_0040629d(void)
 * body: 0040629d-0040629f
 */

void FUN_0040629d(void)

{
  char cVar1;
  char in_stack_00000014;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_00000030;
  undefined4 in_stack_00000034;
  char *in_stack_00000038;
  int in_stack_0000003c;
  
  cRam2f004062 = cRam2f004062 + in_stack_00000014;
  *(char *)(in_stack_00000024 + 0x55004060) =
       *(char *)(in_stack_00000024 + 0x55004060) + (char)in_stack_00000034;
  *(char *)(in_stack_00000028 + 0x60) =
       *(char *)(in_stack_00000028 + 0x60) + (char)((uint)(in_stack_0000003c + 2) >> 8);
  *in_stack_00000038 = *in_stack_00000038 + (char)((uint)(in_stack_0000003c + 3) >> 8);
  *in_stack_00000038 = *in_stack_00000038 + (char)((uint)in_stack_00000034 >> 8);
  *(char *)(in_stack_00000030 + 0x62) =
       *(char *)(in_stack_00000030 + 0x62) + (char)((uint)(in_stack_0000003c + 5) >> 8);
  cVar1 = (char)in_stack_0000003c + '\x06';
  *(char *)(in_stack_0000003c + -0x65ffbf98) = *(char *)(in_stack_0000003c + -0x65ffbf98) + cVar1;
  *in_stack_00000038 = *in_stack_00000038 + cVar1;
  if (((0xd < in_stack_00000028) && (in_stack_00000028 < 0x10)) &&
     (*(int *)((int)&DAT_004fef1c + DAT_0050018e * 0x8f) == 0)) {
    *(undefined4 *)((int)&DAT_004c9f74 + in_stack_00000024 * 0xe1) = 9;
  }
  return;
}


