
/* ==== FUN_00454ac0 @ 00454ac0 ==== 
 * signature: undefined4 __stdcall FUN_00454ac0(void)
 * body: 00454ac0-00454b00
 */

uint FUN_00454ac0(void)

{
  int *in_stack_fffffff4;
  int *local_8;
  undefined4 local_4;
  
  FUN_0048b9a0(&stack0xfffffff4,(LONG *)&local_8,&local_4,in_stack_fffffff4);
  if ((in_stack_fffffff4 == DAT_00509044) &&
     (in_stack_fffffff4 = DAT_00509038, local_8 == DAT_00509038)) {
    return (uint)DAT_00509038 & 0xffffff00;
  }
  return CONCAT31((int3)((uint)in_stack_fffffff4 >> 8),1);
}


