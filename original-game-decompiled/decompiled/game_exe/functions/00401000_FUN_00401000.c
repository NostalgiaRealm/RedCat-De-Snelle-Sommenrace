
/* ==== FUN_00401000 @ 00401000 ==== 
 * signature: undefined4 __cdecl FUN_00401000(float param_1)
 * body: 00401000-004011ef
 */

undefined4 __cdecl FUN_00401000(float param_1)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  FUN_00461040(s_Handling_Adac_AI__00480180);
  if ((DAT_004d57fc != 0) && (DAT_004d57d8 != 0)) {
    iVar6 = (int)param_1 * 0xb0;
    iVar5 = *(int *)(DAT_004de6c8 + 0xc + iVar6);
    FUN_00409540((int)param_1);
    iVar5 = iVar5 * 0x6c;
    if (*(int *)(DAT_004a1080 + 0x2c + iVar5) == 0) {
      FUN_00461040(s_No_collision_00480194);
      if (DAT_004a1a30 == 1) {
        FUN_00461040(s_Adac_has_arrived__004801a4);
        fVar2 = *(float *)(DAT_004d5be8 * 0xb0 + 0x84 + DAT_004de6c8) * 0.9;
        if (*(float *)(DAT_004a1080 + 0x18 + iVar5) < fVar2) {
          *(float *)(DAT_004a1080 + 0x18 + iVar5) = fVar2;
          pfVar1 = (float *)(DAT_004a1080 + 0x18 + iVar5);
          iVar5 = *(int *)(DAT_004a1080 + 0x24 + iVar5);
          if (*(float *)(DAT_004a10c8 + 0x14 + iVar5 * 0x2c) < *pfVar1) {
            *pfVar1 = *(float *)(DAT_004a10c8 + 0x14 + iVar5 * 0x2c);
            uVar3 = FUN_0040e5e0(param_1);
            return uVar3;
          }
        }
        uVar3 = FUN_0040e5e0(param_1);
        return uVar3;
      }
      iVar4 = *(int *)(DAT_004de6c8 + 0x18 + iVar6) -
              *(int *)(DAT_004d5be8 * 0xb0 + 0x18 + DAT_004de6c8);
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      FUN_00461040(s_Adac_chunk____d__Player_chunk_____004801b8);
      if (iVar4 < 3) {
        FUN_00461040(s_In_range__braking__Speed____f__00480204);
        *(undefined4 *)(DAT_004a1080 + 0x18 + iVar5) = 0;
        if (*(float *)(DAT_004de6c8 + 0x84 + iVar6) == 0.0) {
          DAT_004a1a30 = 1;
        }
      }
      FUN_00461040(s_Calling_handle_basic_ai__00480224);
      FUN_00408670((int)param_1);
    }
    FUN_0040f670();
    iVar5 = DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar6) * 0xa9;
    fVar7 = (float10)FUN_00412890((int)param_1);
    *(float *)(iVar5 + 0x54) = (float)fVar7;
  }
  return 1;
}


