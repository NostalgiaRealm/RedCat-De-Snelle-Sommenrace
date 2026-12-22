
/* ==== FUN_00466550 @ 00466550 ==== 
 * signature: undefined __cdecl FUN_00466550(undefined4 param_1, int param_2, int param_3, byte * param_4)
 * body: 00466550-00466631
 */

void __cdecl FUN_00466550(undefined4 param_1,int param_2,int param_3,byte *param_4)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  bVar2 = *param_4;
  DAT_0050b020 = param_3;
  DAT_0050b01c = param_2;
  do {
    if (bVar2 == 0) {
      DAT_0050b01c = param_2;
      return;
    }
    uVar4 = (uint)bVar2;
    iVar5 = DAT_0050b01c;
    if ((int)uVar4 < *(int *)(DAT_0050b038 + 100)) {
      piVar1 = (int *)(*(int *)(DAT_0050b038 + 0x68) + uVar4 * 0xc);
      iVar5 = *piVar1;
      iVar3 = *(int *)(iVar5 + 4);
      if (uVar4 == 9) {
        DAT_0050b01c = DAT_0050b01c + iVar3 + DAT_0050b030;
      }
      else if (uVar4 == 10) {
        iVar5 = DAT_0050b020 + *(int *)(iVar5 + 8) + DAT_0050b02c;
        if (DAT_00499910 <= iVar5) {
          DAT_0050b01c = param_2;
          return;
        }
        DAT_0050b01c = 0;
        DAT_0050b020 = iVar5;
      }
      else {
        if (piVar1[2] == 1) {
          iVar5 = DAT_0050b01c;
          DAT_0050b01c = param_2;
          FUN_00465bf0(param_1,uVar4,iVar5,DAT_0050b020);
        }
        DAT_0050b01c = DAT_0050b01c + iVar3 + DAT_0050b030;
      }
      iVar5 = DAT_0050b01c;
      param_2 = DAT_0050b01c;
      if (DAT_0049990c < DAT_0050b01c) {
        return;
      }
    }
    DAT_0050b01c = param_2;
    param_4 = param_4 + 1;
    bVar2 = *param_4;
    param_2 = DAT_0050b01c;
    DAT_0050b01c = iVar5;
  } while( true );
}


