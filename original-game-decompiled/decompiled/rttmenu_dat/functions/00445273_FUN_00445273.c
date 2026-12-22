
/* ==== FUN_00445273 @ 00445273 ==== 
 * signature: undefined __stdcall FUN_00445273(void)
 * body: 00445273-0044530b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00445273(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_00484a10 == 0) {
    FUN_004434a3();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_00483460,0x104);
  _DAT_004833c0 = &DAT_00483460;
  pbVar2 = &DAT_00483460;
  if (*DAT_00484a08 != 0) {
    pbVar2 = DAT_00484a08;
  }
  FUN_0044530c(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_0044530c(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  DAT_004833a8 = puVar1;
  DAT_004833a4 = local_8 + -1;
  return;
}


