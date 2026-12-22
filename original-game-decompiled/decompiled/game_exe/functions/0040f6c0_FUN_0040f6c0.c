
/* ==== FUN_0040f6c0 @ 0040f6c0 ==== 
 * signature: undefined __stdcall FUN_0040f6c0(void)
 * body: 0040f6c0-0040f7b6
 */

void FUN_0040f6c0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  FUN_00461040(s_Initing_adac_car__00483374);
  bVar5 = DAT_004d5824 == 0;
  uVar4 = (uint)bVar5;
  uVar1 = FUN_00442c30(0);
  iVar2 = FUN_00442c80(uVar1,uVar4,4);
  FUN_00461040(s_chunk____d__lane____d__side____d_00483388);
  DAT_004a1a34 = FUN_00414a80(8,uVar1,iVar2,uVar4,(uint)bVar5,FUN_00401000,FUN_0042d640,5);
  FUN_00461040(s_adac_object_index____d__004833d4);
  iVar3 = FUN_00442670(uVar1,iVar2,uVar4);
  FUN_00407450(DAT_004a1a34,0xf,iVar3,iVar2);
  *(undefined4 *)(DAT_004a1a34 * 0xb0 + 0x2c + DAT_004de6c8) = 0;
  *(undefined4 *)(DAT_004a1a34 * 0xb0 + 0x34 + DAT_004de6c8) = 0;
  FUN_00442a80(DAT_004a1a34);
  DAT_004a1a30 = 0;
  FUN_00461040(s_adac_car_set____004833f0);
  return;
}


