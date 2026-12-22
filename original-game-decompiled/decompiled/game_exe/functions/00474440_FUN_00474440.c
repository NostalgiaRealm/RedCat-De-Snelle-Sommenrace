
/* ==== FUN_00474440 @ 00474440 ==== 
 * signature: undefined __stdcall FUN_00474440(void)
 * body: 00474440-004744dd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00474440(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_00515cb0,0x104);
  _DAT_00515c68 = &DAT_00515cb0;
  pbVar2 = DAT_005172d4;
  if (*DAT_005172d4 == 0) {
    pbVar2 = &DAT_00515cb0;
  }
  FUN_004744e0(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_0046e130(local_4 + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_004744e0(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_00515c50 = puVar1;
  _DAT_00515c4c = local_8 + -1;
  return;
}


