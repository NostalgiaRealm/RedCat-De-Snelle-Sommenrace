
/* ==== FUN_0040d540 @ 0040d540 ==== 
 * signature: undefined __cdecl FUN_0040d540(int param_1, int * param_2)
 * body: 0040d540-0040d784
 */

void __cdecl FUN_0040d540(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int *this;
  float fVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *this_00;
  int iVar8;
  int *piVar9;
  int *piVar10;
  
  puVar1 = (undefined4 *)((int)&DAT_004c9f74 + param_1 * 0xe1);
  if (*(int *)((int)&DAT_004c9f74 + param_1 * 0xe1) != 9) {
    FUN_0040f970(param_1);
    iVar4 = FUN_0040c970((int)param_2);
    iVar5 = FUN_0040c960((int)param_2);
    iVar6 = FUN_0040c980((int)param_2);
    this = (int *)(&DAT_004ca00a + param_1 * 0xe1);
    piVar9 = param_2;
    piVar10 = this;
    for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
      *piVar10 = *piVar9;
      piVar9 = piVar9 + 1;
      piVar10 = piVar10 + 1;
    }
    iVar8 = FUN_0040c9d0(param_2);
    FUN_0040d400(param_1,iVar8);
    FUN_0040e4b0(param_1);
    if (iVar5 == 1) {
      *(undefined4 *)(&DAT_004c9fe0 + param_1 * 0xe1) = 1;
      bVar3 = FUN_0040ca10(param_2);
      if (bVar3) {
        FUN_00483530((byte *)s___Attacked_by_redcat_with_shoote_004a6f38);
      }
      fVar2 = (float)iVar4;
      if (iVar6 == 0) {
        *(float *)(&DAT_004ca005 + param_1 * 0xe1) = fVar2;
        uVar7 = FUN_0048fc95();
        uVar7 = uVar7 & 0x80000001;
        if ((int)uVar7 < 0) {
          uVar7 = (uVar7 - 1 | 0xfffffffe) + 1;
        }
        FUN_0040c9f0(this,(uint)(uVar7 == 0));
        FUN_0040d810(param_1);
        *puVar1 = 0x19;
        return;
      }
      *(float *)(&DAT_004ca005 + param_1 * 0xe1) = fVar2 + fVar2;
      FUN_0040c9f0(this,6);
      FUN_0040d790(param_1);
      (&DAT_004ca04c)[param_1 * 0xe1] = 1;
      this_00 = FUN_0044dca0();
      FUN_0044dcf0(this_00,param_1);
    }
    else if (iVar5 == 2) {
      *(undefined4 *)(&DAT_004c9fe0 + param_1 * 0xe1) = 1;
      if (iVar6 == 0) {
        *(undefined4 *)(&DAT_004ca005 + param_1 * 0xe1) = 0x40600000;
        FUN_0040c9f0(this,5);
        bVar3 = FUN_0040ca10(param_2);
        if (bVar3) {
          FUN_00483530((byte *)s___Attacked_by_redcat_with_oilcan_004a6f6c);
          *puVar1 = 0x19;
          return;
        }
      }
      else {
        FUN_0040d810(param_1);
        *(undefined4 *)(&DAT_004ca005 + param_1 * 0xe1) = 0x40600000;
        FUN_0040c9f0(this,4);
        bVar3 = FUN_0040ca10(param_2);
        if (bVar3) {
          FUN_00483530((byte *)s___Attacked_by_redcat_with_gum_004a6f90);
          *puVar1 = 0x19;
          return;
        }
      }
    }
    else {
      *(undefined4 *)(&DAT_004c9fe0 + param_1 * 0xe1) = 8;
      *(undefined4 *)(&DAT_004ca005 + param_1 * 0xe1) = 0;
      FUN_0040c9f0(this,3);
      bVar3 = FUN_0040ca10(param_2);
      if (bVar3) {
        FUN_00483530((byte *)s___Attacked_by_redcat_with_NOTHIN_004a6fb0);
        *puVar1 = 0x19;
        return;
      }
    }
    *puVar1 = 0x19;
  }
  return;
}


