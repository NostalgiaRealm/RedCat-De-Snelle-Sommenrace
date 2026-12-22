
/* ==== FUN_00446367 @ 00446367 ==== 
 * signature: undefined * __stdcall FUN_00446367(void)
 * body: 00446367-004463ca
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00446367(void)

{
  undefined4 in_stack_ffffffd8;
  undefined2 uVar1;
  uint local_10;
  uint uStack_c;
  undefined2 uStack_8;
  
  uVar1 = (undefined2)((uint)in_stack_ffffffd8 >> 0x10);
  FUN_004463cb(&local_10,(uint *)&stack0x00000004);
  _DAT_00483598 = FUN_00447c2f(local_10,uStack_c,CONCAT22(uVar1,uStack_8),0x11,0,&DAT_00483570);
  _DAT_00483590 = (int)DAT_00483572;
  _DAT_00483594 = (int)DAT_00483570;
  _DAT_0048359c = &DAT_00483574;
  return &DAT_00483590;
}


