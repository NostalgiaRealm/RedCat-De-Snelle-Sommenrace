
/* ==== FUN_004974fb @ 004974fb ==== 
 * signature: undefined __stdcall FUN_004974fb(void)
 * body: 004974fb-00497593
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004974fb(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_00542188 == 0) {
    FUN_00496fce();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_00540bf4,0x104);
  _DAT_00540b70 = &DAT_00540bf4;
  pbVar2 = &DAT_00540bf4;
  if (*DAT_00542180 != 0) {
    pbVar2 = DAT_00542180;
  }
  FUN_00497594(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_00497594(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_00540b58 = puVar1;
  _DAT_00540b54 = local_8 + -1;
  return;
}


