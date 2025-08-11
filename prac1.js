function useForLoop(event) {
    event.preventDefault();  
 
   
    let num = document.getElementById("num1").value;
    let text = document.getElementById("text").value;
 
    if (num === "" || text === "") {
        alert("Please enter both a number and text!");
        return;
    }
 
 
    if (isNaN(num)) {
        alert("Invalid number! Please enter a valid number.");
        return;
    }
 
    num = parseInt(num);
 
    let result = "<strong>For Loop:</strong><br>";
   
    for (let i = 0; i < num; i++) {
        result += text + "<br>";
    }
   
    document.getElementById("output").innerHTML = result;
}
 
function clearFields1() {
    document.getElementById("num1").value = "";
    document.getElementById("text").value = "";
    document.getElementById("output").innerHTML = "";
}
 
function useWhileLoop(event) {
    event.preventDefault();
 
   
    let num = document.getElementById("num2").value;
    let text = document.getElementById("text1").value;
 
    if (num === "" || text === "") {
        alert("Please enter both a number and text!");
        return;
    }
 
   
    if (isNaN(num)) {
        alert("Invalid number! Please enter a valid number.");
        return;
    }
 
    num = parseInt(num);
 
    let result = "<strong>While Loop:</strong><br>";
   
    let i = 0;
    while (i < num) {
        result += text + "<br>";
        i++;
    }
   
    document.getElementById("output1").innerHTML = result;
}
 
function clearFields2() {
    document.getElementById("num2").value = "";
    document.getElementById("text1").value = "";
    document.getElementById("output1").innerHTML = "";
}
 
function useDoWhileLoop(event) {
    event.preventDefault();  
 
   
    let num = document.getElementById("num3").value;
    let text = document.getElementById("text2").value;
 
    if (num === "" || text === "") {
        alert("Please enter both a number and text!");
        return;
    }
 
 
    if (isNaN(num)) {
        alert("Invalid number! Please enter a valid number.");
        return;
    }
 
    num = parseInt(num);
 
    let result = "<strong>Do While Loop:</strong><br>";
   
    let i = 0;
    do {
        result += text + "<br>";
        i++;
    } while (i < num);
   
    document.getElementById("output2").innerHTML = result;
}
 
function clearFields3() {
    document.getElementById("num3").value = "";
    document.getElementById("text2").value = "";
    document.getElementById("output2").innerHTML = "";
}