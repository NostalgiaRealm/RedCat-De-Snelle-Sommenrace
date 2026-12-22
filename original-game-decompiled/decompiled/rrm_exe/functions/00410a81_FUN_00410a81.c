
/* ==== FUN_00410a81 @ 00410a81 ==== 
 * signature: uint __stdcall FUN_00410a81(char param_1, int param_2)
 * body: 00410a81-00410ad4
 */

uint FUN_00410a81(char param_1,int param_2)

{
  void *this;
  uint uVar1;
  void *unaff_ESI;
  uint unaff_retaddr;
  void *in_stack_00000020;
  undefined1 *puStack00000030;
  undefined1 in_stack_fffffff0;
  uint *in_stack_fffffff4;
  undefined4 in_stack_fffffff8;
  undefined4 in_stack_fffffffc;
  
  puStack00000030 = &stack0xfffffff0;
  FUN_00404530(&stack0xfffffff0,"eduft.wav",&stack0x0000001b);
  this = (void *)FUN_0041a650();
  FUN_0041ac90(this,in_stack_fffffff0,in_stack_fffffff4,in_stack_fffffff8,in_stack_fffffffc,
               unaff_retaddr,param_1,param_2);
  FUN_004262e6((byte *)s_Create_new_process__0046559c);
  uVar1 = FUN_00414ef0(unaff_ESI,1);
  ExceptionList = in_stack_00000020;
  return uVar1 & 0xffffff00;
}


