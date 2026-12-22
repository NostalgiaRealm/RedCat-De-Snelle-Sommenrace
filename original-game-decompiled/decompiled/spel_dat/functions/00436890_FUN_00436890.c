
/* ==== FUN_00436890 @ 00436890 ==== 
 * signature: undefined __cdecl FUN_00436890(int param_1, int param_2)
 * body: 00436890-004369c7
 */

void __cdecl FUN_00436890(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  void *this;
  int iVar9;
  longlong lVar10;
  
  iVar8 = FUN_00432960();
  cVar7 = FUN_00432c90(iVar8);
  if (cVar7 != '\0') {
    iVar9 = param_1 * 0xc4;
    fVar5 = *(float *)(iVar9 + 0x90 + DAT_00509728);
    fVar6 = *(float *)(iVar9 + DAT_00509728 + 0x98);
    lVar10 = __ftol();
    iVar8 = (DAT_004c2d20 & (uint)lVar10) * 4;
    fVar1 = *(float *)(iVar8 + DAT_00530580);
    fVar2 = *(float *)(iVar8 + DAT_00530538);
    fVar3 = *(float *)(iVar8 + DAT_00530538);
    fVar4 = *(float *)(iVar8 + DAT_00530580);
    FUN_00483530((byte *)s_Handling_sound_source_object__d_004b47a0);
    this = (void *)FUN_00471ff0(&DAT_005006f4,*(int *)(iVar9 + 0x18 + DAT_00509728));
    iVar8 = DAT_005304e8 + *(int *)(iVar9 + 0xc + DAT_00509728) * 0xa9;
    FUN_00471d30(this,*(float *)(iVar8 + 0x50),*(float *)(iVar8 + 0x54),*(float *)(iVar8 + 0x58),
                 fVar1 * fVar5 - fVar2 * fVar6,0,fVar4 * fVar6 + fVar3 * fVar5,param_2);
  }
  return;
}


