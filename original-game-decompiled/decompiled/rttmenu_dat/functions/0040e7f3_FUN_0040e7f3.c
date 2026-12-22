
/* ==== FUN_0040e7f3 @ 0040e7f3 ==== 
 * signature: undefined4 __thiscall FUN_0040e7f3(void * this, uint param_1)
 * body: 0040e7f3-0040e96e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0040e7f3(void *this,uint param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  size_t _Count;
  uint local_58 [16];
  undefined4 local_17;
  char local_8;
  undefined3 uStack_7;
  
  FUN_00412606(this,2,0x11,s_s001_wav_0045a314);
  _DAT_0046e068 = FUN_004048d0(0x46e070);
  FUN_0042c400();
  FUN_0040e508('\0');
  uVar1 = DAT_0045b0c8;
  FUN_0043f2ae((undefined1 *)local_58,(byte *)s_Speler__d_0045a320);
  iVar3 = FUN_0040bdde((char *)local_58,0);
  cVar2 = '\x01' - (iVar3 != 1);
  _local_8 = CONCAT31(uStack_7,cVar2);
  if (cVar2 != '\0') {
    _Count = _strlen((char *)local_58);
    _strncpy(&DAT_00471d80 + param_1 * 0x4d,(char *)local_58,_Count);
    *(undefined4 *)(&DAT_00471dc1 + param_1 * 0x4d) = local_17;
    FUN_00406768(param_1);
    FUN_00406dfc(param_1,(char *)local_58,local_17);
    FUN_00405bd6(param_1);
    FUN_0043f300((uint *)&DAT_00471b20,(uint *)(&DAT_00471d80 + param_1 * 0x4d));
    DAT_00471b61 = *(undefined4 *)(&DAT_00471dc1 + param_1 * 0x4d);
    _DAT_00459fd4 = param_1;
    FUN_0043f300((uint *)&DAT_0046e0c0,local_58);
    _DAT_0046e101 = local_17;
    _DAT_00459fd8 = param_1;
    DAT_0045b0c8 = param_1;
    uVar1 = DAT_0045b0c8;
  }
  DAT_0045b0c8 = uVar1;
  FUN_0040e470('\0');
  iVar3 = FUN_0040e7b9(DAT_0045b0c8);
  FUN_0041586a(&DAT_0046e070,iVar3);
  FUN_0040e2a4(0);
  return 0;
}


