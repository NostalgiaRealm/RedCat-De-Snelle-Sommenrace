
/* ==== FUN_0042ffbe @ 0042ffbe ==== 
 * signature: undefined __cdecl FUN_0042ffbe(int param_1)
 * body: 0042ffbe-00430025
 */

void __cdecl FUN_0042ffbe(int param_1)

{
  void *pvVar1;
  int iVar2;
  
  if (*(int *)(*(int *)(DAT_004e6030 + 0x20 + param_1 * 0xb0) * 0x50 + 4 + DAT_004e7d78) == 0x33) {
    iVar2 = 1;
    pvVar1 = (void *)FUN_004387a0();
    FUN_00438d00(pvVar1,iVar2);
  }
  if (*(int *)(*(int *)(DAT_004e6030 + 0x20 + param_1 * 0xb0) * 0x50 + 4 + DAT_004e7d78) == 0x34) {
    iVar2 = 2;
    pvVar1 = (void *)FUN_004387a0();
    FUN_00438d00(pvVar1,iVar2);
  }
  return;
}


