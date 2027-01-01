#pragma once

#include <string>

namespace dxvk {
  
  enum class DxvkErrorCode {
    Generic,
    OutOfMemory,
  };

  /**
   * \brief DXVK error
   * 
   * A generic exception class that stores a
   * message. Exceptions should be logged.
   */
  class DxvkError {
    
  public:
    
    DxvkError() { }
    DxvkError(std::string&& message, DxvkErrorCode code = DxvkErrorCode::Generic)
    : m_message(std::move(message)), m_code(code) { }
    
    const std::string& message() const {
      return m_message;
    }

    DxvkErrorCode code() const {
      return m_code;
    }
    
  private:
    
    std::string   m_message;
    DxvkErrorCode m_code = DxvkErrorCode::Generic;
    
  };
  
}