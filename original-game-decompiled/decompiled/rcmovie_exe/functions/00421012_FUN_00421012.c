
/* ==== FUN_00421012 @ 00421012 ==== 
 * signature: undefined __stdcall FUN_00421012(void)
 * body: 00421012-004210aa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00421012(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_0043f8e8 == 0) {
    FUN_00424b09();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_0043e2fc,0x104);
  _DAT_0043e2c0 = &DAT_0043e2fc;
  pbVar2 = &DAT_0043e2fc;
  if (*DAT_0043f8f4 != 0) {
    pbVar2 = DAT_0043f8f4;
  }
  FUN_004210ab(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_004210ab(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_0043e2a8 = puVar1;
  _DAT_0043e2a4 = local_8 + -1;
  return;
}


