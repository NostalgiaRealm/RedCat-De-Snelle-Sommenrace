
/* ==== COleVariant @ 0041bab0 ==== 
 * signature: CComVariant * __thiscall COleVariant(void * this, wchar_t * param_1)
 * body: 0041bab0-0041bad3
 * note: Library Function - Multiple Matches With Same Base Name  public: __thiscall COleVariant::COleVariant(class ATL::CStringT<char,class StrTraitMFC<char,class ATL::ChTraitsCRT<char> > > &)  public: __thiscall COleVariant::COleVariant(class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> > > &)  public: __thiscall COleVariant::COleVariant(class ATL::CStringT<wchar_t,class StrTraitMFC<wchar_t,class ATL::ChTraitsOS<wchar_t> > > &)  public: __thiscall COleVariant::COleVariant(class CArray<unsigned char,unsigned char> const &)   8 names - too many to list  Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug
 */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall COleVariant::COleVariant(class ATL::CStringT<char,class
   StrTraitMFC<char,class ATL::ChTraitsCRT<char> > > &)
    public: __thiscall COleVariant::COleVariant(class ATL::CStringT<wchar_t,class
   StrTraitMFC<wchar_t,class ATL::ChTraitsCRT<wchar_t> > > &)
    public: __thiscall COleVariant::COleVariant(class ATL::CStringT<wchar_t,class
   StrTraitMFC<wchar_t,class ATL::ChTraitsOS<wchar_t> > > &)
    public: __thiscall COleVariant::COleVariant(class CArray<unsigned char,unsigned char> const &)
     8 names - too many to list
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug */

CComVariant * __thiscall COleVariant(void *this,wchar_t *param_1)

{
  *(undefined2 *)this = 0;
  ATL::CComVariant::operator=(this,param_1);
  return this;
}


