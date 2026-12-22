
/* ==== FUN_00402470 @ 00402470 ==== 
 * signature: undefined __stdcall FUN_00402470(void)
 * body: 00402470-0040250d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402470(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_00408aa0,0x104);
  _DAT_00408a88 = &DAT_00408aa0;
  pbVar2 = DAT_00409e50;
  if (*DAT_00409e50 == 0) {
    pbVar2 = &DAT_00408aa0;
  }
  FUN_00402510(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_004037a0(local_4 + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_00402510(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_00408a70 = puVar1;
  _DAT_00408a6c = local_8 + -1;
  return;
}


