
/* ==== FUN_0040de60 @ 0040de60 ==== 
 * signature: undefined1 __cdecl FUN_0040de60(int param_1, int param_2)
 * body: 0040de60-0040df56
 */

undefined1 __cdecl FUN_0040de60(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 uVar6;
  
  uVar6 = 0;
  if (*(int *)((int)&DAT_004c9f74 + param_1 * 0xe1) == 9) {
    return 0;
  }
  FUN_0040f0d0(&DAT_004ca02e + param_1 * 0xe1,0x16);
  if (*(int *)((int)&DAT_004c9f74 + param_1 * 0xe1) != 0x16) {
    iVar5 = FUN_00410630(&DAT_004cb618 + *(int *)((int)&DAT_004c9fdc + param_1 * 0xe1) * 0x18,
                         *(int *)((int)&DAT_004a9260 + param_1 * 0x72));
    iVar5 = FUN_0040dc80(iVar5);
    iVar5 = FUN_0040dcf0(param_2,iVar5);
    if (iVar5 == -1) {
      FUN_0040d3d0(param_1);
      return 0;
    }
    puVar1 = (undefined4 *)(iVar5 * 0x50 + 8 + DAT_0050b3e0);
    uVar2 = *puVar1;
    uVar3 = puVar1[1];
    uVar4 = puVar1[2];
    *(int *)(&DAT_004c9fe5 + param_1 * 0xe1) = iVar5;
    *(int *)(&DAT_004c9fe9 + param_1 * 0xe1) = param_2;
    *(undefined4 *)(&DAT_004c9fed + param_1 * 0xe1) = uVar2;
    uVar6 = 1;
    *(undefined4 *)(&DAT_004c9ff1 + param_1 * 0xe1) = uVar3;
    *(undefined4 *)(&DAT_004c9ff5 + param_1 * 0xe1) = uVar4;
    FUN_0040de20(param_1);
  }
  return uVar6;
}


