
/* ==== FUN_0047bb90 @ 0047bb90 ==== 
 * signature: undefined * __stdcall FUN_0047bb90(void)
 * body: 0047bb90-0047bc02
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0047bb90(void)

{
  undefined4 in_stack_ffffffe4;
  undefined2 uVar1;
  uint local_c;
  uint local_8;
  undefined2 local_4;
  
  uVar1 = (undefined2)((uint)in_stack_ffffffe4 >> 0x10);
  FUN_0047bc10(&local_c,(uint *)&stack0x00000004);
  _DAT_0051d9a0 = FUN_0047f5e0(local_c,local_8,CONCAT22(uVar1,local_4),0x11,0,&DAT_0051d978);
  _DAT_0051d998 = (int)DAT_0051d97a;
  _DAT_0051d99c = (int)DAT_0051d978;
  _DAT_0051d9a4 = &DAT_0051d97c;
  return &DAT_0051d998;
}


