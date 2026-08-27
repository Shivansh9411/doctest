#include <stdexcept>
#include <cstdlib>
#include "doctest/parts/private/prelude.h"
#include "doctest/parts/private/xml.h"
#include "doctest/parts/private/exceptions.h"

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_PUSH

#ifndef DOCTEST_CONFIG_DISABLE

namespace doctest {
namespace detail {

// =================================================================================================
// The following code has been taken verbatim from Catch2/include/internal/catch_xmlwriter.cpp
// This is done so cherry-picking bug fixes is trivial - even the style/formatting is untouched.
// =================================================================================================
/* clang-format off */ /* NOLINTBEGIN */

using uchar = unsigned char;

    size_t trailingBytes(unsigned char c) {
    __builtin_trap() /* STUB: not implemented */;
}

    uint32_t headerValue(unsigned char c) {
    __builtin_trap() /* STUB: not implemented */;
}

    void hexEscapeChar(std::ostream& os, unsigned char c) {
    __builtin_trap() /* STUB: not implemented */;
}

    XmlEncode::XmlEncode( std::string const& str, ForWhat forWhat )
    :   m_str( str ),
        m_forWhat( forWhat )
    {
    __builtin_trap() /* STUB: not implemented */;
}

    void XmlEncode::encodeTo( std::ostream& os ) const {
    __builtin_trap() /* STUB: not implemented */;
}

    std::ostream& operator << ( std::ostream& os, XmlEncode const& xmlEncode ) {
    __builtin_trap() /* STUB: not implemented */;
}

    XmlWriter::ScopedElement::ScopedElement( XmlWriter* writer )
    :   m_writer( writer )
    {
    __builtin_trap() /* STUB: not implemented */;
}

    XmlWriter::ScopedElement::ScopedElement( ScopedElement&& other ) DOCTEST_NOEXCEPT
    :   m_writer( other.m_writer ){
        other.m_writer = nullptr;
    }
    XmlWriter::ScopedElement& XmlWriter::ScopedElement::operator=( ScopedElement&& other ) DOCTEST_NOEXCEPT {
    __builtin_trap() /* STUB: not implemented */;
}


    XmlWriter::ScopedElement::~ScopedElement() {
        if( m_writer )
            m_writer->endElement();
    }

    XmlWriter::ScopedElement& XmlWriter::ScopedElement::writeText( std::string const& text, bool indent ) {
    __builtin_trap() /* STUB: not implemented */;
}

    XmlWriter::XmlWriter( std::ostream& os ) : m_os( os )
    {
    __builtin_trap() /* STUB: not implemented */;
}

    XmlWriter::~XmlWriter() {
        while( !m_tags.empty() )
            endElement();
    }

    XmlWriter& XmlWriter::startElement( std::string const& name ) {
    __builtin_trap() /* STUB: not implemented */;
}

    XmlWriter::ScopedElement XmlWriter::scopedElement( std::string const& name ) {
    __builtin_trap() /* STUB: not implemented */;
}

    XmlWriter& XmlWriter::endElement() {
    __builtin_trap() /* STUB: not implemented */;
}

    XmlWriter& XmlWriter::writeAttribute( std::string const& name, std::string const& attribute ) {
    __builtin_trap() /* STUB: not implemented */;
}

    XmlWriter& XmlWriter::writeAttribute( std::string const& name, const char* attribute ) {
    __builtin_trap() /* STUB: not implemented */;
}

    XmlWriter& XmlWriter::writeAttribute( std::string const& name, bool attribute ) {
    __builtin_trap() /* STUB: not implemented */;
}

    XmlWriter& XmlWriter::writeText( std::string const& text, bool indent ) {
    __builtin_trap() /* STUB: not implemented */;
}

    //XmlWriter& XmlWriter::writeComment( std::string const& text ) {
    //    ensureTagClosed();
    //    m_os << m_indent << "<!--" << text << "-->";
    //    m_needsNewline = true;
    //    return *this;
    //}

    //void XmlWriter::writeStylesheetRef( std::string const& url ) {
    //    m_os << "<?xml-stylesheet type=\"text/xsl\" href=\"" << url << "\"?>\n";
    //}

    //XmlWriter& XmlWriter::writeBlankLine() {
    //    ensureTagClosed();
    //    m_os << '\n';
    //    return *this;
    //}

    void XmlWriter::ensureTagClosed() {
    __builtin_trap() /* STUB: not implemented */;
}

    void XmlWriter::writeDeclaration() {
    __builtin_trap() /* STUB: not implemented */;
}

    void XmlWriter::newlineIfNecessary() {
    __builtin_trap() /* STUB: not implemented */;
}

/* clang-format on */ /* NOLINTEND */
// =================================================================================================
// End of copy-pasted code from Catch
// =================================================================================================

} // namespace detail
} // namespace doctest

#endif // DOCTEST_CONFIG_DISABLE

DOCTEST_SUPPRESS_PRIVATE_WARNINGS_POP
