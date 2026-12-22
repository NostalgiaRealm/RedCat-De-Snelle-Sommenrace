
/* ==== FUN_00403d05 @ 00403d05 ==== 
 * signature: undefined __stdcall FUN_00403d05(void)
 * body: 00403d05-00403d9d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403d05(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_004093ac == 0) {
    FUN_00404ef9();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_00407ee0,0x104);
  _DAT_00407eb4 = &DAT_00407ee0;
  pbVar2 = &DAT_00407ee0;
  if (*DAT_004093a4 != 0) {
    pbVar2 = DAT_004093a4;
  }
  FUN_00403d9e(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_00403d9e(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_00407e9c = puVar1;
  _DAT_00407e98 = local_8 + -1;
  return;
}


