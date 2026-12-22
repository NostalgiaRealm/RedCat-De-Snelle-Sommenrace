
/* ==== FUN_100111f0 @ 100111f0 ==== 
 * signature: undefined __stdcall FUN_100111f0(void)
 * body: 100111f0-10011288
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100111f0(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_10030ac8 == 0) {
    FUN_1000f367();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_1002f6a4,0x104);
  _DAT_1002f64c = &DAT_1002f6a4;
  pbVar2 = &DAT_1002f6a4;
  if (*DAT_10030d08 != 0) {
    pbVar2 = DAT_10030d08;
  }
  FUN_10011289(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_10011289(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_1002f634 = puVar1;
  _DAT_1002f630 = local_8 + -1;
  return;
}


