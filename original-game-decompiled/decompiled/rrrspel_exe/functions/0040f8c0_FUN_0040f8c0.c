
/* ==== FUN_0040f8c0 @ 0040f8c0 ==== 
 * signature: undefined __stdcall FUN_0040f8c0(void)
 * body: 0040f8c0-0040f9b6
 */

void FUN_0040f8c0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  FUN_004659d0(s_Initing_adac_car__0048a404);
  bVar5 = DAT_004dcf5c == 0;
  uVar4 = (uint)bVar5;
  uVar1 = FUN_004468d0(0);
  iVar2 = FUN_00446920(uVar1,uVar4,4);
  FUN_004659d0(s_chunk____d__lane____d__side____d_0048a418);
  DAT_004a9174 = FUN_00414da0(8,uVar1,iVar2,uVar4,(uint)bVar5,FUN_00401000,FUN_0042ddd0,5);
  FUN_004659d0(s_adac_object_index____d__0048a464);
  iVar3 = FUN_00446300(uVar1,iVar2,uVar4);
  FUN_00407510(DAT_004a9174,0xf,iVar3,iVar2);
  *(undefined4 *)(DAT_004a9174 * 0xb0 + 0x2c + DAT_004e6030) = 0;
  *(undefined4 *)(DAT_004a9174 * 0xb0 + 0x34 + DAT_004e6030) = 0;
  FUN_00446720(DAT_004a9174);
  DAT_004a9170 = 0;
  FUN_004659d0(s_adac_car_set____0048a480);
  return;
}


