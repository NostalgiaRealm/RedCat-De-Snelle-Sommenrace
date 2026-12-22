
/* ==== FUN_0040b223 @ 0040b223 ==== 
 * signature: undefined4 __stdcall FUN_0040b223(void)
 * body: 0040b223-0040b351
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040b223(void)

{
  undefined4 uVar1;
  size_t _Count;
  uint local_5c [16];
  undefined4 local_1b;
  int local_c;
  uint local_8;
  
  uVar1 = DAT_0045b0c8;
  local_c = 0xffffffff;
  local_8 = 0;
  FUN_0043f2ae((undefined1 *)local_5c,(byte *)s_Speler_1_004576cc);
  local_c = FUN_0040bdde((char *)local_5c,1);
  if (local_c == 1) {
    _Count = _strlen((char *)local_5c);
    _strncpy(&DAT_00471d80 + local_8 * 0x4d,(char *)local_5c,_Count);
    *(undefined4 *)(&DAT_00471dc1 + local_8 * 0x4d) = local_1b;
    FUN_00406768(local_8);
    FUN_00406dfc(local_8,(char *)local_5c,local_1b);
    FUN_00405bd6(local_8);
    FUN_0043f300((uint *)&DAT_00471b20,(uint *)(&DAT_00471d80 + local_8 * 0x4d));
    DAT_00471b61 = *(undefined4 *)(&DAT_00471dc1 + local_8 * 0x4d);
    _DAT_00459fd4 = local_8;
    FUN_0043f300((uint *)&DAT_0046e0c0,local_5c);
    _DAT_0046e101 = local_1b;
    _DAT_00459fd8 = local_8;
    DAT_0045b0c8 = 0;
    FUN_0040682d(0,'\0');
    uVar1 = DAT_0045b0c8;
  }
  DAT_0045b0c8 = uVar1;
  FUN_0040e96f();
  return 0;
}


