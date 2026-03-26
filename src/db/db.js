const mongoose=require('mongoose')

async function connectDB(){
    await mongoose.connect("mongodb+srv://himanshuvaid562:Mditbtbbp2006@cluster0.yteeu.mongodb.net/project-1")

    console.log("DB connected")
}


module.exports=connectDB;