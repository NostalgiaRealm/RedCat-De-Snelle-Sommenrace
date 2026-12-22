
/* ==== FUN_1001404c @ 1001404c ==== 
 * signature: undefined * __stdcall FUN_1001404c(void)
 * body: 1001404c-100140af
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_1001404c(void)

{
  undefined4 in_stack_ffffffd8;
  undefined2 uVar1;
  uint local_10;
  uint uStack_c;
  undefined2 uStack_8;
  
  uVar1 = (undefined2)((uint)in_stack_ffffffd8 >> 0x10);
  FUN_100140b0(&local_10,(uint *)&stack0x00000004);
  _DAT_1002f8e8 = FUN_10014c8f(local_10,uStack_c,CONCAT22(uVar1,uStack_8),0x11,0,&DAT_1002f8c0);
  _DAT_1002f8e0 = (int)DAT_1002f8c2;
  _DAT_1002f8e4 = (int)DAT_1002f8c0;
  _DAT_1002f8ec = &DAT_1002f8c4;
  return &DAT_1002f8e0;
}


