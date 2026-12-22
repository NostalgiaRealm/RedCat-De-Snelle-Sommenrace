
/* ==== FUN_0040d354 @ 0040d354 ==== 
 * signature: DWORD __register FUN_0040d354(int param_1, LPCVOID param_2, DWORD param_3)
 * body: 0040d354-0040d363
 */

DWORD FUN_0040d354(int param_1,LPCVOID param_2,DWORD param_3)

{
  DWORD DVar1;
  
  DVar1 = FUN_00406598(*(HANDLE *)(param_1 + 4),param_2,param_3);
  if (DVar1 == 0xffffffff) {
    DVar1 = 0;
  }
  return DVar1;
}


