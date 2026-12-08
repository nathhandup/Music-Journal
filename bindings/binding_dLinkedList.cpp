#include <pybind11/pybind11.h>
#include <pybind11/stl.h>

#include "dLinkedList.hpp"

namespace py = pybind11;

//std::vector	list
//std::string	str

void bind_dLinkedList(py::module_& m) {
    // this is for the structure, after is for the class
    py::class_<DNode>(m, "DNode")
        .def(py::init<>())
        .def(py::init<Artist*>())
        .def_readwrite("data", &DNode::data)
        .def_readwrite("next", &DNode::next)
        .def_readwrite("prev", &DNode::prev);
    py::class_<DLinkedList>(m, "DLinkedList")
        .def(py::init<>())
        .def("add_data", &DLinkedList::addData)
        .def("print_list", &DLinkedList::printList)
        .def("remove_data", &DLinkedList::removeData)
        .def("pull_data", &DLinkedList::pullData);
}
