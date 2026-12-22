
/* ==== FUN_00422dc0 @ 00422dc0 ==== 
 * signature: undefined __cdecl FUN_00422dc0(int * param_1)
 * body: 00422dc0-00422ec7
 */

void __cdecl FUN_00422dc0(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  
  FUN_00461040(s_Entry_get_road_bounding_box_0048a01c);
  *param_1 = 0x7fff;
  param_1[1] = 0x7fff;
  param_1[2] = -0x7fff;
  param_1[3] = -0x7fff;
  if (0 < DAT_004dfb18) {
    iVar4 = 0;
    iVar3 = DAT_004dfb18;
    do {
      fVar1 = *(float *)(DAT_004e03c8 + 0x24 + iVar4);
      fVar2 = *(float *)(DAT_004e03c8 + iVar4 + 0x2c);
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
      iVar4 = iVar4 + 0x184;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  param_1[1] = param_1[1] + -0xf00;
  *param_1 = *param_1 + -0xf00;
  param_1[2] = param_1[2] + 0xf00;
  param_1[3] = param_1[3] + 0xf00;
  return;
}


