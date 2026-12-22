
/* ==== FUN_0040d22d @ 0040d22d ==== 
 * signature: undefined4 __thiscall FUN_0040d22d(void * this, uint param_1)
 * body: 0040d22d-0040d3a0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0040d22d(void *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  uint local_58 [16];
  undefined4 local_17;
  int local_8;
  
  local_8 = 0xffffffff;
  FUN_00412606(this,7,0x58,s_s001_wav_00459248);
  _DAT_0046dc94 = FUN_004048d0(0x46dca0);
  FUN_0040132a(0x46e048);
  FUN_0042c400();
  FUN_0040c305('\0');
  FUN_0043f2ae((undefined1 *)local_58,(byte *)s_Speler__d_00459254);
  uVar1 = DAT_0045b0c8;
  local_8 = FUN_0040bdde((char *)local_58,0);
  if (local_8 == 1) {
    FUN_0043f300((uint *)(&DAT_00471d80 + param_1 * 0x4d),local_58);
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
  }
  DAT_0045b0c8 = uVar1;
  if (local_8 == 1) {
    DAT_0045b0c8 = param_1;
  }
  FUN_0040c270('\0');
  iVar2 = FUN_0040c7ca(DAT_0045b0c8);
  FUN_0041586a(&DAT_0046dca0,iVar2);
  FUN_0040c323();
  return 0;
}


