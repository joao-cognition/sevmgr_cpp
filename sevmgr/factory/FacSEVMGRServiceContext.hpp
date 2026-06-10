#ifndef __SEVMGR_FAC_FACSEVMGRSERVICECONTEXT_HPP
#define __SEVMGR_FAC_FACSEVMGRSERVICECONTEXT_HPP

// //////////////////////////////////////////////////////////////////////
// Import section
// //////////////////////////////////////////////////////////////////////
// StdAir
#include <stdair/service/FacServiceAbstract.hpp>
// Sevmgr
#include <sevmgr/SEVMGR_Types.hpp>

namespace SEVMGR {

  /** Forward declarations. */
  class SEVMGR_ServiceContext;

  /** Factory for Bucket. */
  class FacSEVMGRServiceContext : public stdair::FacServiceAbstract {
  public:

    /** Provide the unique instance.
        <br> The singleton is instantiated when first used
        @return FacSEVMGRServiceContext& */
    static FacSEVMGRServiceContext& instance();

    /** Destructor. */
    ~FacSEVMGRServiceContext();

    /** Copy constructor (not to be used). */
    FacSEVMGRServiceContext (const FacSEVMGRServiceContext&) = delete;

    /** Create a new SEVMGR_ServiceContext object.
        <br>This new object is added to the list of instantiated objects.
        @return SEVMGR_ServiceContext& The newly created object. */
    SEVMGR_ServiceContext& create ();

    
  protected:
    /** Default Constructor.
        <br>This constructor is protected in order to ensure the singleton
        pattern.*/
    FacSEVMGRServiceContext () {}
  };

}
#endif // __SEVMGR_FAC_FACSEVMGRSERVICECONTEXT_HPP
