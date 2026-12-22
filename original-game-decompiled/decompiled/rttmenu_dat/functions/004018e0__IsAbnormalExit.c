
/* ==== Concurrency::details::_TaskCollectionBase::_IsAbnormalExit @ 004018e0 ==== 
 * signature: bool __thiscall _IsAbnormalExit(_TaskCollectionBase * this)
 * body: 004018e0-004018f8
 * note: Library Function - Single Match  protected: bool __thiscall Concurrency::details::_TaskCollectionBase::_IsAbnormalExit(void)const   Library: Visual Studio 2010 Debug
 */

/* Library Function - Single Match
    protected: bool __thiscall Concurrency::details::_TaskCollectionBase::_IsAbnormalExit(void)const
   
   
   Library: Visual Studio 2010 Debug */

bool __thiscall
Concurrency::details::_TaskCollectionBase::_IsAbnormalExit(_TaskCollectionBase *this)

{
  return *(int *)(this + 0x14) != 0;
}


