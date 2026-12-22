
/* ==== FUN_0046aee0 @ 0046aee0 ==== 
 * signature: undefined __cdecl FUN_0046aee0(undefined4 param_1, int param_2, int param_3, byte * param_4)
 * body: 0046aee0-0046afc1
 */

void __cdecl FUN_0046aee0(undefined4 param_1,int param_2,int param_3,byte *param_4)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  bVar2 = *param_4;
  DAT_00512998 = param_3;
  DAT_00512994 = param_2;
  do {
    if (bVar2 == 0) {
      DAT_00512994 = param_2;
      return;
    }
    uVar4 = (uint)bVar2;
    iVar5 = DAT_00512994;
    if ((int)uVar4 < *(int *)(DAT_005129b0 + 100)) {
      piVar1 = (int *)(*(int *)(DAT_005129b0 + 0x68) + uVar4 * 0xc);
      iVar5 = *piVar1;
      iVar3 = *(int *)(iVar5 + 4);
      if (uVar4 == 9) {
        DAT_00512994 = DAT_00512994 + iVar3 + DAT_005129a8;
      }
      else if (uVar4 == 10) {
        iVar5 = DAT_00512998 + *(int *)(iVar5 + 8) + DAT_005129a4;
        if (DAT_004a0fc8 <= iVar5) {
          DAT_00512994 = param_2;
          return;
        }
        DAT_00512994 = 0;
        DAT_00512998 = iVar5;
      }
      else {
        if (piVar1[2] == 1) {
          iVar5 = DAT_00512994;
          DAT_00512994 = param_2;
          FUN_0046a580(param_1,uVar4,iVar5,DAT_00512998);
        }
        DAT_00512994 = DAT_00512994 + iVar3 + DAT_005129a8;
      }
      iVar5 = DAT_00512994;
      param_2 = DAT_00512994;
      if (DAT_004a0fc4 < DAT_00512994) {
        return;
      }
    }
    DAT_00512994 = param_2;
    param_4 = param_4 + 1;
    bVar2 = *param_4;
    param_2 = DAT_00512994;
    DAT_00512994 = iVar5;
  } while( true );
}


