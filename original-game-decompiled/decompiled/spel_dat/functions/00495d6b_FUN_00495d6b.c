
/* ==== FUN_00495d6b @ 00495d6b ==== 
 * signature: undefined4 __cdecl FUN_00495d6b(int param_1)
 * body: 00495d6b-00495da6
 */

undefined4 __cdecl FUN_00495d6b(int param_1)

{
  int iVar1;
  
  DAT_0054217c = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_0054217c != (HANDLE)0x0) {
    iVar1 = FUN_00495da7();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_0054217c);
  }
  return 0;
}


