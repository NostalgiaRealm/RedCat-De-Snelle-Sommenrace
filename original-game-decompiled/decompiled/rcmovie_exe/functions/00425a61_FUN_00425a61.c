
/* ==== FUN_00425a61 @ 00425a61 ==== 
 * signature: undefined * __stdcall FUN_00425a61(void)
 * body: 00425a61-00425ac4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00425a61(void)

{
  undefined4 in_stack_ffffffd8;
  undefined2 uVar1;
  uint local_10;
  uint uStack_c;
  undefined2 uStack_8;
  
  uVar1 = (undefined2)((uint)in_stack_ffffffd8 >> 0x10);
  FUN_00425ac5(&local_10,(uint *)&stack0x00000004);
  _DAT_0043e530 = FUN_00426ba1(local_10,uStack_c,CONCAT22(uVar1,uStack_8),0x11,0,&DAT_0043e508);
  _DAT_0043e528 = (int)DAT_0043e50a;
  _DAT_0043e52c = (int)DAT_0043e508;
  _DAT_0043e534 = &DAT_0043e50c;
  return &DAT_0043e528;
}


