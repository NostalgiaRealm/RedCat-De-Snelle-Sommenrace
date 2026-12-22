
/* ==== FUN_004047fb @ 004047fb ==== 
 * signature: DWORD __register FUN_004047fb(undefined4 * param_1, undefined4 param_2, DWORD param_3)
 * body: 004047fb-00404827
 */

DWORD FUN_004047fb(undefined4 *param_1,undefined4 param_2,DWORD param_3)

{
  BOOL BVar1;
  DWORD DVar2;
  DWORD local_4;
  
  DVar2 = param_1[3];
  if (0 < (int)DVar2) {
    param_1[3] = 0;
    local_4 = param_3;
    BVar1 = WriteFile((HANDLE)*param_1,(LPCVOID)param_1[5],DVar2,&local_4,(LPOVERLAPPED)0x0);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
      return DVar2;
    }
  }
  return 0;
}


