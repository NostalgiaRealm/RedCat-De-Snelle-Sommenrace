
/* ==== FUN_00454b10 @ 00454b10 ==== 
 * signature: undefined4 __stdcall FUN_00454b10(void)
 * body: 00454b10-00454c36
 */

undefined4 FUN_00454b10(void)

{
  int *in_stack_fffffff4;
  int local_8;
  undefined4 local_4;
  
  FUN_0048b9a0(&stack0xfffffff4,&local_8,&local_4,in_stack_fffffff4);
  if ((in_stack_fffffff4 == DAT_00509044) && (local_8 == DAT_00509038)) {
    return (uint)DAT_00509044 & 0xffffff00;
  }
  FUN_00488a00(DAT_00509048,DAT_00530d70,0,0,DAT_0050903c,DAT_00509040,(byte)DAT_00509044);
  FUN_00488a00(DAT_00530d70,DAT_00509048,(int)in_stack_fffffff4,local_8,
               DAT_0050903c + (int)in_stack_fffffff4,DAT_00509040 + local_8,0);
  FUN_00464640();
  FUN_00488a00(DAT_0050904c,DAT_00530d70,0,0,DAT_0050903c,DAT_00509040,(byte)in_stack_fffffff4);
  FUN_004837c0();
  DAT_00509038 = local_8;
  DAT_00509044 = in_stack_fffffff4;
  return CONCAT31((int3)((uint)local_8 >> 8),1);
}


