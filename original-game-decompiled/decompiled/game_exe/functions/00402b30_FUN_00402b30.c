
/* ==== FUN_00402b30 @ 00402b30 ==== 
 * signature: undefined4 __cdecl FUN_00402b30(float param_1)
 * body: 00402b30-00402d0d
 */

undefined4 __cdecl FUN_00402b30(float param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined3 extraout_var;
  int iVar4;
  
  if (DAT_004d5870 == 1) {
    FUN_00461040(s_HANDLE_COP_AI__object__d__004807c4);
    iVar4 = *(int *)((int)param_1 * 0xb0 + 0xc + DAT_004de6c8) * 0x6c;
    iVar1 = *(int *)(DAT_004a1080 + 0x44 + iVar4);
    FUN_00461040(s_target____d__004807e0);
    FUN_00461040(s_player____d__004807f0);
    FUN_00409540((int)param_1);
    if (*(int *)(DAT_004a1080 + 0x2c + iVar4) == 0) {
      switch(*(undefined4 *)(DAT_004a06c0 + iVar1 * 0x20)) {
      case 0:
        FUN_00461040(s_On_the_lookout_00480800);
        uVar3 = FUN_00402d30((int)param_1,iVar1);
        FUN_00410000();
        return uVar3;
      case 1:
        FUN_00461040(s_Object__d__cop__d__00480814);
        FUN_00461040(s_In_pursuit_of_suspect_00480828);
        uVar3 = FUN_00402e60(param_1,iVar1);
        FUN_00410000();
        return uVar3;
      case 2:
        FUN_00461040(s_Got_him__00480840);
        uVar3 = FUN_00403450(param_1,iVar1);
        FUN_00410000();
        return uVar3;
      case 3:
        FUN_00461040(s_Quiting_chase__0048084c);
        uVar3 = FUN_00403510(param_1);
        FUN_00410000();
        return uVar3;
      case 4:
        FUN_00461040(s_Calling_it_quits_for_today__00480860);
        uVar3 = FUN_00403530((int)param_1);
        FUN_00410000();
        return uVar3;
      default:
        FUN_004611f0(s__s__d___Cop_state__d_corrupted__004808b0);
      }
    }
    FUN_00410000();
    return 1;
  }
  FUN_0040a0e0((int)param_1);
  bVar2 = FUN_00403ad0((int)param_1);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    FUN_00413850((int)param_1);
  }
  return 0;
}


