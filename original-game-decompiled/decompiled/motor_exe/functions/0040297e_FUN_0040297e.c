
/* ==== FUN_0040297e @ 0040297e ==== 
 * signature: undefined4 __cdecl FUN_0040297e(int param_1)
 * body: 0040297e-004029b9
 */

undefined4 __cdecl FUN_0040297e(int param_1)

{
  int iVar1;
  
  DAT_0040929c = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_0040929c != (HANDLE)0x0) {
    iVar1 = FUN_004029ba();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_0040929c);
  }
  return 0;
}


