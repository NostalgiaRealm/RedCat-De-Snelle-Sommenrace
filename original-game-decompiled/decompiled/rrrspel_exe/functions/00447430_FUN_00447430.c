
/* ==== FUN_00447430 @ 00447430 ==== 
 * signature: undefined __thiscall FUN_00447430(void * this, int * param_1)
 * body: 00447430-0044764b
 */

void __thiscall FUN_00447430(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100 [12];
  int local_d0 [12];
  int local_a0 [16];
  int local_60 [24];
  
  FUN_00472740((char *)&local_108,4,1,param_1);
  if (0x10 < local_108) {
    FUN_00465b80(s__s__d____Too_many_road_planes____0049b9d4);
  }
  iVar3 = 0;
  if (0 < local_108) {
    piVar2 = local_a0;
    do {
      iVar1 = FUN_0044f4e0(param_1);
      *piVar2 = iVar1;
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < local_108);
  }
  FUN_00472740((char *)&local_110,4,1,param_1);
  if (0x18 < local_110) {
    FUN_00465b80(s__s__d____Too_many_land_planes____0049b9a0);
  }
  iVar3 = 0;
  if (0 < local_110) {
    piVar2 = local_60;
    do {
      iVar1 = FUN_0044f4e0(param_1);
      *piVar2 = iVar1;
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < local_110);
  }
  FUN_00472740((char *)&local_10c,4,1,param_1);
  if (0xc < local_10c) {
    FUN_00465b80(s__s__d____Too_many_extra_planes___0049b96c);
  }
  iVar3 = 0;
  if (0 < local_10c) {
    piVar2 = local_100;
    do {
      iVar1 = FUN_0044f4e0(param_1);
      *piVar2 = iVar1;
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < local_10c);
  }
  FUN_00472740((char *)&local_104,4,1,param_1);
  if (0xc < local_104) {
    FUN_00465b80(s__s__d____Too_many_rail_planes____0049b938);
  }
  iVar3 = 0;
  if (0 < local_104) {
    piVar2 = local_d0;
    do {
      iVar1 = FUN_0044f4e0(param_1);
      *piVar2 = iVar1;
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < local_104);
  }
  FUN_00447650(this,local_a0,local_108,local_60,local_110,local_100,local_10c,local_d0,local_104);
  if (DAT_0050cda4 == 0) {
    FUN_00465b80(s__s__d____T_ARRAY__free_all__s__d_0049b8f8);
  }
  iVar3 = 0;
  if (0 < DAT_0050cd9c) {
    do {
      iVar1 = iVar3 + 1;
      *(undefined1 *)(iVar3 + DAT_0050cda8) = 0;
      iVar3 = iVar1;
    } while (iVar1 < DAT_0050cd9c);
  }
  DAT_0050cda0 = 0;
  return;
}


