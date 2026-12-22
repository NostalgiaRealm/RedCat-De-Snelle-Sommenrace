
/* ==== FUN_004530a2 @ 004530a2 ==== 
 * signature: undefined __stdcall FUN_004530a2(void)
 * body: 004530a2-0045313a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004530a2(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_0047ed68 == 0) {
    FUN_00452926();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_0047d7b4,0x104);
  _DAT_0047d720 = &DAT_0047d7b4;
  pbVar2 = &DAT_0047d7b4;
  if (*DAT_0047ed60 != 0) {
    pbVar2 = DAT_0047ed60;
  }
  FUN_0045313b(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_0045313b(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_0047d708 = puVar1;
  _DAT_0047d704 = local_8 + -1;
  return;
}


