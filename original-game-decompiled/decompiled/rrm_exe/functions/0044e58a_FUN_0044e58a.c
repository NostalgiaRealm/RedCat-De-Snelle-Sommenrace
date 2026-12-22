
/* ==== FUN_0044e58a @ 0044e58a ==== 
 * signature: undefined __cdecl FUN_0044e58a(LPVOID param_1)
 * body: 0044e58a-0044e5b8
 */

void __cdecl FUN_0044e58a(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_004510ed((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_00451118(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_0047ed5c,0,param_1);
  }
  return;
}


