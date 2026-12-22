
/* ==== FUN_0040d344 @ 0040d344 ==== 
 * signature: DWORD __register FUN_0040d344(int param_1, LPVOID param_2, DWORD param_3)
 * body: 0040d344-0040d353
 */

DWORD FUN_0040d344(int param_1,LPVOID param_2,DWORD param_3)

{
  DWORD DVar1;
  
  DVar1 = FUN_0040656c(*(HANDLE *)(param_1 + 4),param_2,param_3);
  if (DVar1 == 0xffffffff) {
    DVar1 = 0;
  }
  return DVar1;
}


