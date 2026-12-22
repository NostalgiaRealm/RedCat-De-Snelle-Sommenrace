
/* ==== FUN_00479180 @ 00479180 ==== 
 * signature: undefined __stdcall FUN_00479180(void)
 * body: 00479180-0047921d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00479180(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_0051d628,0x104);
  _DAT_0051d5e0 = &DAT_0051d628;
  pbVar2 = DAT_0051ec34;
  if (*DAT_0051ec34 == 0) {
    pbVar2 = &DAT_0051d628;
  }
  FUN_00479220(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_00472aa0(local_4 + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_00479220(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_0051d5c8 = puVar1;
  _DAT_0051d5c4 = local_8 + -1;
  return;
}


