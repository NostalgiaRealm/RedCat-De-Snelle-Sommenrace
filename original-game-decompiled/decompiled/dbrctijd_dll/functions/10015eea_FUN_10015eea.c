
/* ==== FUN_10015eea @ 10015eea ==== 
 * signature: undefined __stdcall FUN_10015eea(int param_1, WPARAM param_2, int param_3)
 * body: 10015eea-10015f4a
 */

void FUN_10015eea(int param_1,WPARAM param_2,int param_3)

{
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_10015bb3(param_1);
  if ((uVar1 & 0x40000000) == 0) {
    pvVar2 = FUN_100175fb(param_1);
    pvVar3 = FUN_100175fb(param_3);
    if (pvVar2 != pvVar3) {
      local_c = *(undefined4 *)(param_1 + 0x1c);
      if (param_3 == 0) {
        local_8 = 0;
      }
      else {
        local_8 = *(undefined4 *)(param_3 + 0x1c);
      }
      SendMessageA(*(HWND *)((int)pvVar2 + 0x1c),0x36e,param_2,(LPARAM)&local_c);
    }
  }
  return;
}


