
/* ==== FUN_00498ac8 @ 00498ac8 ==== 
 * signature: undefined * __stdcall FUN_00498ac8(void)
 * body: 00498ac8-00498b2b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00498ac8(void)

{
  undefined4 in_stack_ffffffd8;
  undefined2 uVar1;
  uint local_10;
  uint uStack_c;
  undefined2 uStack_8;
  
  uVar1 = (undefined2)((uint)in_stack_ffffffd8 >> 0x10);
  FUN_00498b2c(&local_10,(uint *)&stack0x00000004);
  _DAT_00540d28 = FUN_0049b700(local_10,uStack_c,CONCAT22(uVar1,uStack_8),0x11,0,&DAT_00540d00);
  _DAT_00540d20 = (int)DAT_00540d02;
  _DAT_00540d24 = (int)DAT_00540d00;
  _DAT_00540d2c = &DAT_00540d04;
  return &DAT_00540d20;
}


