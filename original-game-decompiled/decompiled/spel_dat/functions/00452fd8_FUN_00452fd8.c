
/* ==== FUN_00452fd8 @ 00452fd8 ==== 
 * signature: undefined4 __cdecl FUN_00452fd8(int * param_1, undefined4 param_2, char * param_3)
 * body: 00452fd8-0045304f
 */

undefined4 __cdecl FUN_00452fd8(int *param_1,undefined4 param_2,char *param_3)

{
  DWORD DVar1;
  DWORD DVar2;
  uint uVar3;
  int *extraout_ECX;
  int *extraout_ECX_00;
  uint unaff_EDI;
  
  FUN_0048eff0(param_3,(char *)0x0,unaff_EDI);
  FUN_0048b860();
  FUN_00452b90(0,param_1,param_2,2,(int)param_3);
  FUN_0048b8c0(extraout_ECX);
  DVar1 = GetTickCount();
  DVar2 = GetTickCount();
  uVar3 = DVar2 - DVar1;
  while (uVar3 < 100) {
    FUN_0048ca70();
    DVar2 = GetTickCount();
    uVar3 = DVar2 - DVar1;
  }
  FUN_0048b860();
  FUN_00452b90(0,param_1,param_2,1,unaff_EDI);
  FUN_0048b8c0(extraout_ECX_00);
  return 0;
}


