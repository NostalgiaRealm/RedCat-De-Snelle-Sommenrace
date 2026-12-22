
/* ==== FUN_00404145 @ 00404145 ==== 
 * signature: undefined __stdcall FUN_00404145(void)
 * body: 00404145-004041dd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00404145(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_0040a18c == 0) {
    FUN_00405519();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_00408cc8,0x104);
  _DAT_00408c9c = &DAT_00408cc8;
  pbVar2 = &DAT_00408cc8;
  if (*DAT_0040a184 != 0) {
    pbVar2 = DAT_0040a184;
  }
  FUN_004041de(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_004041de(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_00408c84 = puVar1;
  _DAT_00408c80 = local_8 + -1;
  return;
}


