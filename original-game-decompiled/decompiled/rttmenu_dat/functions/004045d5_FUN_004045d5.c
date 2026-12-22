
/* ==== FUN_004045d5 @ 004045d5 ==== 
 * signature: undefined __cdecl FUN_004045d5(int param_1)
 * body: 004045d5-0040466f
 */

void __cdecl FUN_004045d5(int param_1)

{
  uint uVar1;
  int iVar2;
  DWORD DVar3;
  DWORD DVar4;
  
  uVar1 = FUN_00413bfe(DAT_0046c30c,param_1);
  if ((uVar1 & 0xff) == 0) {
    FUN_004046ea();
  }
  else {
    FUN_00404670();
  }
  iVar2 = FUN_004011f5();
  if ((uVar1 & 0xff) != 0) {
    uVar1 = FUN_00406fd8();
    if ((uVar1 & 0xff) == 0) {
      FUN_00401208(iVar2 + 4);
    }
  }
  DVar3 = GetTickCount();
  while( true ) {
    DVar4 = GetTickCount();
    if (999 < DVar4 - DVar3) break;
    FUN_00412b80();
    FUN_00426b60();
  }
  return;
}


