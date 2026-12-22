
/* ==== FUN_0045520c @ 0045520c ==== 
 * signature: undefined * __stdcall FUN_0045520c(void)
 * body: 0045520c-0045526f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0045520c(void)

{
  undefined4 in_stack_ffffffd8;
  undefined2 uVar1;
  uint local_10;
  uint uStack_c;
  undefined2 uStack_8;
  
  uVar1 = (undefined2)((uint)in_stack_ffffffd8 >> 0x10);
  FUN_00455270(&local_10,(uint *)&stack0x00000004);
  _DAT_0047d9d0 = FUN_0045611c(local_10,uStack_c,CONCAT22(uVar1,uStack_8),0x11,0,&DAT_0047d9a8);
  _DAT_0047d9c8 = (int)DAT_0047d9aa;
  _DAT_0047d9cc = (int)DAT_0047d9a8;
  _DAT_0047d9d4 = &DAT_0047d9ac;
  return &DAT_0047d9c8;
}


