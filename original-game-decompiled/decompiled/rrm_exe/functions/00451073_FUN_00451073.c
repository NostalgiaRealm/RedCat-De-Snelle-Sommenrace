
/* ==== FUN_00451073 @ 00451073 ==== 
 * signature: undefined4 __cdecl FUN_00451073(int param_1)
 * body: 00451073-004510ae
 */

undefined4 __cdecl FUN_00451073(int param_1)

{
  int iVar1;
  
  DAT_0047ed5c = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_0047ed5c != (HANDLE)0x0) {
    iVar1 = FUN_004510af();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_0047ed5c);
  }
  return 0;
}


