
/* ==== FUN_10015e71 @ 10015e71 ==== 
 * signature: undefined __stdcall FUN_10015e71(int * param_1, int * param_2, uint param_3)
 * body: 10015e71-10015ee9
 */

void FUN_10015e71(int *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  tagRECT local_14;
  
  if (((((param_3 & 0x10000000) == 0) &&
       (uVar1 = FUN_10015bb3((int)param_1), (uVar1 & 0x50000000) == 0)) &&
      (GetWindowRect((HWND)param_1[7],&local_14), *param_2 == local_14.left)) &&
     (param_2[1] == local_14.top)) {
    GetWindow((HWND)param_1[7],4);
    pvVar2 = FUN_10016182();
    if ((pvVar2 != (void *)0x0) && (iVar3 = FUN_10015c36((int)pvVar2), iVar3 != 0)) {
      return;
    }
    iVar3 = (**(code **)(*param_1 + 0xac))();
    if (iVar3 != 0) {
      FUN_10017ca0(param_1,0);
    }
  }
  return;
}


