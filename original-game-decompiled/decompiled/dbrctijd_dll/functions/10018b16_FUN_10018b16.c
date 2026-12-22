
/* ==== FUN_10018b16 @ 10018b16 ==== 
 * signature: undefined4 __cdecl FUN_10018b16(int param_1)
 * body: 10018b16-10018b67
 */

undefined4 __cdecl FUN_10018b16(int param_1)

{
  int iVar1;
  SIZE_T SVar2;
  
  iVar1 = FUN_1001996d();
  if ((iVar1 != 0) && (*(LPCVOID *)(iVar1 + 0xc) != (LPCVOID)0x0)) {
    SVar2 = FUN_1000ef7a(*(LPCVOID *)(iVar1 + 0xc));
    if (param_1 + 4U < SVar2) {
      FUN_1000ef1b(*(LPVOID *)(iVar1 + 0xc),(SVar2 - param_1) - 4);
    }
    else {
      FUN_1000ea83(*(LPVOID *)(iVar1 + 0xc));
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
    return 1;
  }
  FUN_100152b8();
  return 0;
}


