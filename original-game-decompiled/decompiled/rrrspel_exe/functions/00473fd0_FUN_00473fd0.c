
/* ==== FUN_00473fd0 @ 00473fd0 ==== 
 * signature: int __cdecl FUN_00473fd0(int * param_1, int param_2, DWORD param_3)
 * body: 00473fd0-00474065
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_00473fd0(int *param_1,int param_2,DWORD param_3)

{
  uint uVar1;
  DWORD DVar2;
  
  if (((param_1[3] & 0x83U) != 0) && (((param_3 == 0 || (param_3 == 1)) || (param_3 == 2)))) {
    param_1[3] = param_1[3] & 0xffffffef;
    if (param_3 == 1) {
      DVar2 = FUN_0047afc0(param_1);
      param_2 = param_2 + DVar2;
      param_3 = 0;
    }
    FUN_00475cf0(param_1);
    uVar1 = param_1[3];
    if ((uVar1 & 0x80) == 0) {
      if ((((uVar1 & 1) != 0) && ((uVar1 & 8) != 0)) && ((uVar1 & 0x400) == 0)) {
        param_1[6] = 0x200;
      }
    }
    else {
      param_1[3] = uVar1 & 0xfffffffc;
    }
    DVar2 = FUN_0047af00(param_1[4],param_2,param_3);
    return (DVar2 != 0xffffffff) - 1;
  }
  _DAT_0051d5a8 = 0x16;
  return -1;
}


