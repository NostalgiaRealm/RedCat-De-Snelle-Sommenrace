
/* ==== FUN_00412400 @ 00412400 ==== 
 * signature: undefined __stdcall FUN_00412400(void)
 * body: 00412400-00412451
 */

void FUN_00412400(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint unaff_retaddr;
  uint local_4;
  
  FUN_00407420();
  local_4 = DAT_004a8374 + DAT_004a8370;
  iVar1 = DAT_004a8374 / 2;
  iVar2 = DAT_004a8370 / 2;
  uVar3 = local_4;
  if ((local_4 & 3) != 0) {
    FUN_00483730((byte *)s_Total_of_traffic_cars_can_t_be_d_004a8378);
    uVar3 = unaff_retaddr;
  }
  iVar4 = 0;
  iVar5 = iVar2;
  if (0 < (int)uVar3) {
    do {
      uVar3 = FUN_0048fc95();
      uVar3 = uVar3 & 0x80000003;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
      }
      switch(uVar3) {
      case 0:
        if (0 < (int)local_4) {
          iVar4 = iVar4 + 1;
          FUN_00412310(0,local_4);
          local_4 = local_4 - 1;
        }
        break;
      case 1:
        if (0 < iVar1) {
          iVar4 = iVar4 + 1;
          FUN_00412310(1,iVar1);
          iVar1 = iVar1 + -1;
        }
        break;
      case 2:
        if (0 < iVar2) {
          iVar4 = iVar4 + 1;
          FUN_00412310(2,iVar2);
          iVar2 = iVar2 + -1;
        }
        break;
      case 3:
        if (0 < iVar5) {
          iVar4 = iVar4 + 1;
          FUN_00412310(3,iVar5);
          iVar5 = iVar5 + -1;
        }
      }
    } while (iVar4 < (int)unaff_retaddr);
  }
  return;
}


