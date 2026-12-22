
/* ==== FUN_004209f0 @ 004209f0 ==== 
 * signature: int __cdecl FUN_004209f0(int param_1)
 * body: 004209f0-00420a2e
 */

int __cdecl FUN_004209f0(int param_1)

{
  DWORD DVar1;
  int iVar2;
  
  DVar1 = GetTickCount();
  iVar2 = DVar1 * 0x1b4e81b5;
  if ((DVar1 / 300 & 1) != 0) {
    iVar2 = FUN_00414be0(DAT_004dd320);
    if (iVar2 == 0) {
      iVar2 = FUN_004220a0(param_1,0x1d,0,1,0,0);
    }
  }
  return iVar2;
}


