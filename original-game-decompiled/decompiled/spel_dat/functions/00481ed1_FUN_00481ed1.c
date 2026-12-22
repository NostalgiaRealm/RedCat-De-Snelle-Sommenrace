
/* ==== FUN_00481ed1 @ 00481ed1 ==== 
 * signature: int __stdcall FUN_00481ed1(void)
 * body: 00481ed1-00481ed3
 */

int FUN_00481ed1(void)

{
  char *pcStack00000004;
  int *piStack00000008;
  int *piStack0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  int *in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  
  *(char *)(in_stack_00000014 + 0x1e) =
       *(char *)(in_stack_00000014 + 0x1e) + (char)((uint)in_stack_00000010 >> 8);
  *(char *)(in_stack_00000010 + -0x53ffb7e2) =
       *(char *)(in_stack_00000010 + -0x53ffb7e2) + (char)in_stack_00000014;
  *(char *)(in_stack_0000001c + -0x6f6f6f73) =
       *(char *)(in_stack_0000001c + -0x6f6f6f73) + (char)in_stack_00000014;
  if (in_stack_00000018[3] == 0) {
    piStack00000008 = (int *)in_stack_00000018[1];
    piStack0000000c = (int *)((int)in_stack_00000018 + 0x2d);
    pcStack00000004 = (char *)(in_stack_00000018 + 5);
    FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
  }
  if ((in_stack_00000020 < 0) || (in_stack_00000018[1] <= in_stack_00000020)) {
    piStack00000008 = in_stack_00000018 + 5;
    pcStack00000004 = (char *)0x1c8;
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(in_stack_00000018[4] + in_stack_00000020) == '\0') {
    piStack0000000c = in_stack_00000018 + 5;
    piStack00000008 = (int *)0x1cc;
    pcStack00000004 = s___array_hpp_004c2cbc;
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  return in_stack_00000020 * 0xb0 + *in_stack_00000018;
}


