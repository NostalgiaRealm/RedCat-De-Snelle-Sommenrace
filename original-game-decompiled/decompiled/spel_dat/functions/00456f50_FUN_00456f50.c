
/* ==== FUN_00456f50 @ 00456f50 ==== 
 * signature: undefined __cdecl FUN_00456f50(int param_1, char * param_2)
 * body: 00456f50-00456fd2
 */

void __cdecl FUN_00456f50(int param_1,char *param_2)

{
  void *this;
  DWORD DVar1;
  DWORD DVar2;
  uint uVar3;
  uint unaff_EDI;
  int local_4;
  
  this = (void *)FUN_004535d0();
  FUN_0048eff0(param_2,(char *)0x0,unaff_EDI);
  FUN_004569c0(&local_4);
  FUN_00454290(this,1,(LPCSTR)(param_1 + 2));
  FUN_00454c50(1);
  FUN_004837c0();
  DVar1 = GetTickCount();
  DVar2 = GetTickCount();
  uVar3 = DVar2 - DVar1;
  while (uVar3 < 100) {
    FUN_00456d10();
    DVar2 = GetTickCount();
    uVar3 = DVar2 - DVar1;
  }
  FUN_004569c0(&local_4);
  FUN_00454c50(1);
  FUN_004837c0();
  return;
}


