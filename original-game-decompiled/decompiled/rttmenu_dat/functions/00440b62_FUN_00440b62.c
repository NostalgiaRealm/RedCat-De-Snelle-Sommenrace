
/* ==== FUN_00440b62 @ 00440b62 ==== 
 * signature: undefined __cdecl FUN_00440b62(LPVOID param_1)
 * body: 00440b62-00440b90
 */

void __cdecl FUN_00440b62(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_00443eb5((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_00443ee0(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_004847dc,0,param_1);
  }
  return;
}


