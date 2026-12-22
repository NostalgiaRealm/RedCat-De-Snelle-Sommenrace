
/* ==== FUN_100189b0 @ 100189b0 ==== 
 * signature: bool __stdcall FUN_100189b0(HWND param_1, uint param_2)
 * body: 100189b0-100189f9
 */

bool FUN_100189b0(HWND param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  CHAR local_10 [12];
  
  if ((param_1 != (HWND)0x0) && (uVar1 = GetWindowLongA(param_1,-0x10), (uVar1 & 0xf) == param_2)) {
    GetClassNameA(param_1,local_10,10);
    iVar2 = lstrcmpiA(local_10,"combobox");
    return (bool)('\x01' - (iVar2 != 0));
  }
  return false;
}


