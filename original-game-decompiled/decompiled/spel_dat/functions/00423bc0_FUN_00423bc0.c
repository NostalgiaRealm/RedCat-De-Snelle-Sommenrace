
/* ==== FUN_00423bc0 @ 00423bc0 ==== 
 * signature: undefined __cdecl FUN_00423bc0(int * param_1)
 * body: 00423bc0-00423cc7
 */

void __cdecl FUN_00423bc0(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  
  FUN_00483530((byte *)s_Entry_get_road_bounding_box_004af374);
  *param_1 = 0x7fff;
  param_1[1] = 0x7fff;
  param_1[2] = -0x7fff;
  param_1[3] = -0x7fff;
  if (0 < DAT_0050ab20) {
    iVar4 = 0;
    iVar3 = DAT_0050ab20;
    do {
      fVar1 = *(float *)(iVar4 + 0x24 + DAT_0050b428);
      fVar2 = *(float *)(iVar4 + DAT_0050b428 + 0x2c);
      if ((float)*param_1 <= fVar1) {
        if ((float)param_1[2] < fVar1) {
          lVar5 = __ftol();
          param_1[2] = (int)lVar5;
        }
      }
      else {
        lVar5 = __ftol();
        *param_1 = (int)lVar5;
      }
      if ((float)param_1[1] <= fVar2) {
        if ((float)param_1[3] < fVar2) {
          lVar5 = __ftol();
          param_1[3] = (int)lVar5;
        }
      }
      else {
        lVar5 = __ftol();
        param_1[1] = (int)lVar5;
      }
      iVar4 = iVar4 + 0x984;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  param_1[1] = param_1[1] + -0xf00;
  *param_1 = *param_1 + -0xf00;
  param_1[2] = param_1[2] + 0xf00;
  param_1[3] = param_1[3] + 0xf00;
  return;
}


