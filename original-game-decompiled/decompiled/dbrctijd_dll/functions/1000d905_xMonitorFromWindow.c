
/* ==== xMonitorFromWindow @ 1000d905 ==== 
 * signature: undefined4 __stdcall xMonitorFromWindow(HWND param_1, uint param_2)
 * body: 1000d905-1000d96f
 * note: Library Function - Single Match  _xMonitorFromWindow@8  Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release __stdcall xMonitorFromWindow,8
 */

/* Library Function - Single Match
    _xMonitorFromWindow@8
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release
   __stdcall xMonitorFromWindow,8 */

undefined4 xMonitorFromWindow(HWND param_1,uint param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  BOOL BVar3;
  int iVar4;
  WINDOWPLACEMENT local_30;
  
  bVar1 = FUN_1000d7d7();
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if ((param_2 & 3) == 0) {
      BVar3 = IsIconic(param_1);
      if (BVar3 == 0) {
        iVar4 = GetWindowRect(param_1,&local_30.rcNormalPosition);
      }
      else {
        iVar4 = GetWindowPlacement(param_1,&local_30);
      }
      if (iVar4 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_1000d8af(&local_30.rcNormalPosition.left,param_2);
      }
    }
    else {
      uVar2 = 0x12340042;
    }
  }
  else {
    uVar2 = (*DAT_1002f574)(param_1,param_2);
  }
  return uVar2;
}


