
/* ==== FUN_004204f0 @ 004204f0 ==== 
 * signature: int __cdecl FUN_004204f0(int param_1)
 * body: 004204f0-0042052e
 */

int __cdecl FUN_004204f0(int param_1)

{
  DWORD DVar1;
  int iVar2;
  
  DVar1 = GetTickCount();
  iVar2 = DVar1 * 0x1b4e81b5;
  if ((DVar1 / 300 & 1) != 0) {
    iVar2 = FUN_004148b0(DAT_004d5be8);
    if (iVar2 == 0) {
      iVar2 = FUN_00421b80(param_1,0x1d,0,1,0,0);
    }
  }
  return iVar2;
}


