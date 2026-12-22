
/* ==== FUN_00476e50 @ 00476e50 ==== 
 * signature: undefined * __stdcall FUN_00476e50(void)
 * body: 00476e50-00476ec2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00476e50(void)

{
  undefined4 in_stack_ffffffe4;
  undefined2 uVar1;
  uint local_c;
  uint local_8;
  undefined2 local_4;
  
  uVar1 = (undefined2)((uint)in_stack_ffffffe4 >> 0x10);
  FUN_00476ed0(&local_c,(uint *)&stack0x00000004);
  _DAT_00516030 = FUN_0047abe0(local_c,local_8,CONCAT22(uVar1,local_4),0x11,0,&DAT_00516008);
  _DAT_00516028 = (int)DAT_0051600a;
  _DAT_0051602c = (int)DAT_00516008;
  _DAT_00516034 = &DAT_0051600c;
  return &DAT_00516028;
}


